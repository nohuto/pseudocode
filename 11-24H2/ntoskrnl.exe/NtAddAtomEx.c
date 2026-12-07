/*
 * XREFs of NtAddAtomEx
 * Callers:
 *     NtAddAtom
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     Feature_829055289__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     PsInvokeWin32Callout
 *     RtlAddAtomToAtomTableEx
 *     RtlDereferenceAtomTable
 */

NTSTATUS NtAddAtomEx(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom, ULONG Flags)
{
  size_t v5; // rbx
  _DWORD *v7; // r12
  NTSTATUS v9; // ebx
  char PreviousMode; // r13
  WCHAR *v11; // r15
  __int64 v12; // rcx
  int v13; // eax
  USHORT v14[2]; // [rsp+20h] [rbp-278h] BYREF
  ULONG v15; // [rsp+24h] [rbp-274h]
  PCWSTR v16; // [rsp+28h] [rbp-270h]
  _DWORD *v17; // [rsp+30h] [rbp-268h]
  __int128 v18; // [rsp+38h] [rbp-260h] BYREF
  _DWORD *v19; // [rsp+48h] [rbp-250h]
  _WORD v20[256]; // [rsp+50h] [rbp-248h] BYREF

  v15 = Flags;
  v5 = Length;
  v14[0] = 0;
  if ( (Flags & 0xFFFFFFFD) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v18 = 0LL;
  v19 = 0LL;
  PsInvokeWin32Callout(2, &v18, 0, 0LL);
  v7 = v19;
  v17 = v19;
  if ( !v19 )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( (unsigned int)v5 <= 0x1FE )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v11 = (WCHAR *)AtomName;
    v16 = AtomName;
    if ( PreviousMode )
    {
      if ( Atom )
      {
        v12 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)Atom < 0x7FFFFFFF0000LL )
        {
          v12 = (__int64)Atom;
        }
        *(_WORD *)v12 = *(_WORD *)v12;
        v11 = (WCHAR *)v16;
      }
      if ( AtomName )
      {
        if ( (_DWORD)v5 && ((unsigned __int8)AtomName & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v11 = v20;
        v16 = v20;
        memmove(v20, AtomName, v5);
        v20[v5 >> 1] = 0;
      }
    }
    v13 = RtlAddAtomToAtomTableEx(v7, v11, v14, v15);
    v9 = v13;
    if ( Atom && v13 >= 0 )
    {
      *Atom = v14[0];
    }
    goto LABEL_19;
  }
  if ( !(unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = STATUS_INVALID_PARAMETER;
LABEL_19:
  if ( (unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlDereferenceAtomTable(v7);
  }
  return v9;
}
