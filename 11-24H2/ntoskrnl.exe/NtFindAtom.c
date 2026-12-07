/*
 * XREFs of NtFindAtom
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     Feature_829055289__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     PsInvokeWin32Callout
 *     RtlDereferenceAtomTable
 *     RtlLookupAtomInAtomTable
 */

NTSTATUS NtFindAtom(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom)
{
  size_t v4; // rbx
  PVOID v6; // r12
  NTSTATUS v8; // ebx
  char PreviousMode; // r13
  const WCHAR *v10; // r15
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  USHORT Atoma; // [rsp+20h] [rbp-278h] BYREF
  PCWSTR v14; // [rsp+28h] [rbp-270h]
  PVOID v15; // [rsp+30h] [rbp-268h]
  __int128 v16; // [rsp+38h] [rbp-260h] BYREF
  PVOID AtomTableHandle; // [rsp+48h] [rbp-250h]
  _WORD v18[256]; // [rsp+50h] [rbp-248h] BYREF

  v4 = Length;
  Atoma = 0;
  v16 = 0LL;
  AtomTableHandle = 0LL;
  PsInvokeWin32Callout(2, &v16, 0, 0LL);
  v6 = AtomTableHandle;
  v15 = AtomTableHandle;
  if ( !AtomTableHandle )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( (unsigned int)v4 <= 0x1FE )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v10 = AtomName;
    v14 = AtomName;
    if ( PreviousMode )
    {
      if ( Atom )
      {
        v11 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)Atom < 0x7FFFFFFF0000LL )
        {
          v11 = (__int64)Atom;
        }
        *(_WORD *)v11 = *(_WORD *)v11;
        v10 = v14;
      }
      if ( AtomName )
      {
        if ( (_DWORD)v4 && ((unsigned __int8)AtomName & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v10 = v18;
        v14 = v18;
        memmove(v18, AtomName, v4);
        v18[v4 >> 1] = 0;
      }
    }
    v12 = RtlLookupAtomInAtomTable(v6, v10, &Atoma);
    v8 = v12;
    if ( Atom && v12 >= 0 )
    {
      *Atom = Atoma;
    }
  }
  else
  {
    if ( !(unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v8 = STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlDereferenceAtomTable(v6);
  }
  return v8;
}
