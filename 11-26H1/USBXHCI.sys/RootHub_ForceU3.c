/*
 * XREFs of RootHub_ForceU3
 * Callers:
 *     RootHub_HandleResumedPorts
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ForceU0AndWait
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

NTSTATUS __fastcall RootHub_ForceU3(_QWORD *a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v3; // r14d
  __int64 v4; // rax
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // r12
  bool v9; // zf
  NTSTATUS result; // eax
  unsigned int *v11; // r15
  int Ulong; // eax
  int v13; // ebx
  int v14; // ebx
  __int64 v15; // [rsp+28h] [rbp-50h]

  v2 = a1[6];
  v3 = a2 - 1;
  v4 = a1[1];
  v6 = a1[5];
  v7 = (unsigned int)(a2 - 1);
  v8 = *(_QWORD *)(v4 + 88);
  if ( *(_BYTE *)(120 * v7 + v2 + 13) == 2 )
  {
    v9 = (*(_QWORD *)(v4 + 736) & 0x8000000LL) == 0;
  }
  else
  {
    v9 = (*(_QWORD *)(v4 + 736) & 0x80000LL) == 0;
  }
  if ( v9 || (result = RootHub_ForceU0AndWait(a1, a2), result >= 0) )
  {
    v11 = (unsigned int *)(16 * v7 + v6);
    RootHub_AcquireReadModifyWriteLock((__int64)a1, v3);
    *(_BYTE *)(120 * v7 + v2 + 18) = 0;
    Ulong = XilRegister_ReadUlong(v8, v11);
    v13 = Ulong;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xEFu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        Ulong);
    }
    if ( ((v13 & 2) == 0 || (v13 & 0x1E0u) >= 0x60) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(a1[1] + 72LL),
        3u,
        0xBu,
        0xF0u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    v14 = v13 & 0xE00C200 | 0x10060;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = v14;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xF1u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v15);
    }
    XilRegister_WriteUlong(v8, v11, v14);
    RootHub_ReleaseReadModifyWriteLock((__int64)a1, v3);
    result = XilRegister_ReadUlong(v8, v11);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = result;
      return WPP_RECORDER_SF_D(
               *(PVOID *)(a1[1] + 72LL),
               4u,
               0xBu,
               0xF2u,
               (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
               v15);
    }
  }
  return result;
}
