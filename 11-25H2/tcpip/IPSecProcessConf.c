/*
 * XREFs of IPSecProcessConf @ 0x140279FC0
 * Callers:
 *     IpSecEspDecryptInbound @ 0x14005C750 (IpSecEspDecryptInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecProcessConf(
        __int64 a1,
        UCHAR *a2,
        int a3,
        ULONG a4,
        PUCHAR pbOutput,
        PUCHAR pbIV,
        __int64 a7,
        int a8)
{
  __int64 v8; // rax
  __int64 v10; // rbx
  ULONG cbIV; // r9d
  __int64 v13; // rcx
  void *v14; // rdx
  void *v15; // rcx
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  const char *v18; // rdx
  __int64 v19; // rax
  ULONG pcbResult; // [rsp+78h] [rbp+20h] BYREF

  pcbResult = a4;
  v8 = *(unsigned __int8 *)(a1 + 1);
  v10 = 0LL;
  cbIV = (unsigned __int8)byte_140229659[48 * v8];
  if ( !a8 )
  {
    v13 = a7;
    if ( (unsigned __int8)(v8 - 6) > 2u )
    {
      v14 = 0LL;
    }
    else
    {
      if ( a4 < cbIV )
      {
        *(_DWORD *)(a7 + 200) &= ~1u;
        *(_DWORD *)(v13 + 208) = 1;
      }
      v14 = (void *)(v13 + 120);
    }
    v15 = *(void **)v13;
    if ( a3 )
    {
      v16 = BCryptEncrypt(v15, a2, a4, v14, pbIV, cbIV, pbOutput, a4, &pcbResult, 0);
      if ( !v16 )
        return v10;
      v18 = "BCryptEncrypt";
    }
    else
    {
      v16 = BCryptDecrypt(v15, a2, a4, v14, pbIV, cbIV, pbOutput, a4, &pcbResult, 0);
      if ( !v16 )
        return v10;
      v18 = "BCryptDecrypt";
    }
    v19 = WfpReportSysErrorAsNtStatus(v17, (int)v18, v16);
    v10 = v19;
    if ( v19 )
      WfpReportErrorIPSec(v19, "IPSecProcessConf", 875LL);
  }
  return v10;
}
