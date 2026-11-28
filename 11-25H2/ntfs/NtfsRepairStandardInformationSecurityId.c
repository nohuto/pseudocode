/*
 * XREFs of NtfsRepairStandardInformationSecurityId @ 0x1400F93C0
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1400FBD08 (NtfsVerifyAndFixSecurityId.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140193100 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsRestartChangeValue @ 0x14022E3E0 (NtfsRestartChangeValue.c)
 *     NtfsRepairLogAddMsg @ 0x140293D0C (NtfsRepairLogAddMsg.c)
 */

__int64 __fastcall NtfsRepairStandardInformationSecurityId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        __int64 a7)
{
  int v9; // r14d
  __int64 v10; // r15
  char v11; // cl
  __int64 v12; // rdx
  __int64 v13; // rdi
  int v14; // r12d
  unsigned int v15; // ebx
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-88h]
  int v18; // [rsp+28h] [rbp-80h]
  _DWORD v19[4]; // [rsp+70h] [rbp-38h] BYREF

  v9 = a1;
  v19[0] = 0;
  v10 = *(_QWORD *)(a1 + 96);
  v11 = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  if ( a5[6] )
    v12 = *(unsigned int *)(a5[4] + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = *(unsigned __int16 *)(a4 + 20);
  v14 = *(_DWORD *)(v13 + a4 + 52);
  v15 = a4 - a3;
  LODWORD(v13) = v13 + 52;
  *(_QWORD *)(a3 + 8) = NtfsWriteLog(
                          v9,
                          *(_QWORD *)(v10 + 48),
                          a5[2],
                          7,
                          (__int64)v19,
                          4,
                          7,
                          a4 + (unsigned int)v13,
                          4,
                          v12 << v11,
                          (unsigned __int16)a4 - (unsigned __int16)a3,
                          v13,
                          *(_DWORD *)(v10 + 360));
  LOBYTE(v18) = 0;
  NtfsRestartChangeValue(a3, v15, (unsigned int)v13, v19, 4, v18);
  ExAcquirePushLockExclusiveEx(a2 + 216, 0LL);
  if ( *(_QWORD *)(a2 + 208) )
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)(a2 + 208));
  *(_DWORD *)(a2 + 280) = 0;
  if ( v19[0] )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(v9);
    *(_DWORD *)(a2 + 280) = v19[0];
  }
  result = ExReleasePushLockEx(a2 + 216, 0LL);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 0x100u;
    *(_DWORD *)(a7 + 4) |= 3u;
    *(_DWORD *)(a7 + 8) |= 0x800u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 88) |= 0x10000000uLL;
    *(_QWORD *)(a7 + 96) |= 0x800000uLL;
    LODWORD(v17) = v14;
    return NtfsRepairLogAddMsg(a7, 25011LL, L"%I64x%x", *(_QWORD *)(a2 + 8), v17);
  }
  return result;
}
