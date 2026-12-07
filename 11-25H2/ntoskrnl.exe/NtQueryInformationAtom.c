/*
 * XREFs of NtQueryInformationAtom
 * Callers:
 *     <none>
 * Callees:
 *     Feature_829055289__private_IsEnabledDeviceUsageNoInline
 *     ProbeForWrite
 *     PsInvokeWin32Callout
 *     RtlDereferenceAtomTable
 *     RtlQueryAtomInAtomTable
 *     RtlQueryAtomsInAtomTable
 */

NTSTATUS NtQueryInformationAtom(
        RTL_ATOM Atom,
        ATOM_INFORMATION_CLASS AtomInformationClass,
        PVOID AtomInformation,
        ULONG AtomInformationLength,
        PULONG ReturnLength)
{
  SIZE_T v5; // r14
  _DWORD *v9; // r15
  __int64 v11; // rcx
  ULONG v12; // edi
  NTSTATUS AtomsInAtomTable; // ebx
  ULONG v14; // eax
  ULONG AtomUsage; // [rsp+34h] [rbp-54h] BYREF
  ULONG AtomNameLength; // [rsp+38h] [rbp-50h] BYREF
  int v17; // [rsp+3Ch] [rbp-4Ch]
  ULONG AtomFlags; // [rsp+40h] [rbp-48h] BYREF
  PVOID v19; // [rsp+48h] [rbp-40h]
  __int128 v20; // [rsp+50h] [rbp-38h] BYREF
  PVOID AtomTableHandle; // [rsp+60h] [rbp-28h]

  v5 = AtomInformationLength;
  AtomFlags = 0;
  AtomNameLength = 0;
  AtomUsage = 0;
  v20 = 0LL;
  AtomTableHandle = 0LL;
  PsInvokeWin32Callout(2, &v20, 0, 0LL);
  v9 = AtomTableHandle;
  v19 = AtomTableHandle;
  if ( !AtomTableHandle )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( KeGetCurrentThread()->PreviousMode )
  {
    ProbeForWrite(AtomInformation, v5, 4u);
    if ( ReturnLength )
    {
      v11 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v11 = (__int64)ReturnLength;
      }
      *(_DWORD *)v11 = *(_DWORD *)v11;
    }
  }
  v12 = 0;
  if ( AtomInformationClass )
  {
    if ( AtomInformationClass == AtomTableInformation )
    {
      v12 = 4;
      if ( (unsigned int)v5 < 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      AtomsInAtomTable = RtlQueryAtomsInAtomTable(
                           v9,
                           (unsigned int)(v5 - 4) >> 1,
                           AtomInformation,
                           (__int64)AtomInformation + 4);
      v17 = AtomsInAtomTable;
      if ( AtomsInAtomTable >= 0 )
      {
        v12 = 2 * *(_DWORD *)AtomInformation + 4;
      }
    }
    else
    {
      AtomsInAtomTable = STATUS_INVALID_INFO_CLASS;
      v17 = -1073741821;
    }
  }
  else
  {
    v12 = 6;
    if ( (unsigned int)v5 < 6 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    AtomUsage = 0;
    AtomNameLength = v5 - 6;
    AtomsInAtomTable = RtlQueryAtomInAtomTable(
                         v9,
                         Atom,
                         &AtomUsage,
                         &AtomFlags,
                         (PWSTR)AtomInformation + 3,
                         &AtomNameLength);
    v17 = AtomsInAtomTable;
    if ( AtomsInAtomTable >= 0 )
    {
      *(_WORD *)AtomInformation = AtomUsage;
      *((_WORD *)AtomInformation + 1) = AtomFlags;
      v14 = AtomNameLength;
      *((_WORD *)AtomInformation + 2) = AtomNameLength;
      v12 = v14 + 8;
    }
  }
  if ( ReturnLength )
  {
    *ReturnLength = v12;
  }
  if ( (unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlDereferenceAtomTable(v9);
  }
  return AtomsInAtomTable;
}
