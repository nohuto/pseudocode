/*
 * XREFs of BiGetDriveLayoutBlock
 * Callers:
 *     BiGetNtPartitionPath
 * Callees:
 *     BiGetDriveLayoutInformation
 *     BiGetPhysicalDriveName
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiGetDriveLayoutBlock(PCWSTR SourceString, PVOID *a2, __int64 a3)
{
  int DriveLayoutInformation; // edi
  _DWORD *v7; // rax
  int v8; // ecx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  P = 0LL;
  *a2 = 0LL;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  DriveLayoutInformation = BiGetDriveLayoutInformation(SourceString, a2);
  if ( DriveLayoutInformation >= 0
    || (DriveLayoutInformation = BiGetPhysicalDriveName(SourceString, (wchar_t **)&P), DriveLayoutInformation >= 0)
    && (DriveLayoutInformation = BiGetDriveLayoutInformation((PCWSTR)P, a2),
        ExFreePoolWithTag(P, 'KDCB'),
        DriveLayoutInformation >= 0) )
  {
    *(_DWORD *)a3 = 0;
    v7 = *a2;
    v8 = *(_DWORD *)*a2;
    if ( !v8 )
    {
      *(_DWORD *)(a3 + 4) = 1;
      *(_DWORD *)(a3 + 8) = v7[2];
      return (unsigned int)DriveLayoutInformation;
    }
    if ( v8 == 1 )
    {
      *(_DWORD *)(a3 + 4) = 0;
      *(_OWORD *)(a3 + 8) = *(_OWORD *)(v7 + 2);
      return (unsigned int)DriveLayoutInformation;
    }
    DriveLayoutInformation = -1073741811;
  }
  if ( *a2 )
  {
    ExFreePoolWithTag(*a2, 'KDCB');
    *a2 = 0LL;
  }
  return (unsigned int)DriveLayoutInformation;
}
