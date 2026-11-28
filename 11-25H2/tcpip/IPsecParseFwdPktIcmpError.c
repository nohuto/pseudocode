/*
 * XREFs of IPsecParseFwdPktIcmpError @ 0x14026C6F0
 * Callers:
 *     IPsecParseFwdPktIcmp @ 0x14026C5D0 (IPsecParseFwdPktIcmp.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x14005FB70 (IppInspectSkipNetworkLayerHeaders.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPsecParseFwdPktIcmp @ 0x14026C5D0 (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x14026C7DC (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x14026C894 (IPsecParseFwdPktUdp.c)
 */

__int64 __fastcall IPsecParseFwdPktIcmpError(struct _NET_BUFFER *a1, __int64 a2)
{
  unsigned __int8 *v2; // rbp
  __int64 v3; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v14; // rax

  v2 = (unsigned __int8 *)(a2 + 56);
  v3 = 0LL;
  v6 = IppInspectSkipNetworkLayerHeaders(*(_DWORD *)a2 != 4 ? 0x29 : 0, a1, 1u, 0, 0LL, 0LL, (_BYTE *)(a2 + 56), 0LL);
  if ( !v6 )
  {
    v9 = *v2;
    *(_DWORD *)(a2 + 80) = *(_DWORD *)(a2 + 80) != 1;
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 5;
      if ( v11 )
      {
        v12 = v11 - 11;
        if ( v12 )
        {
          if ( v12 != 41 )
            return v3;
          goto LABEL_7;
        }
        v14 = IPsecParseFwdPktUdp(a1, a2);
      }
      else
      {
        v14 = IPsecParseFwdPktTcp(a1, a2);
      }
      v3 = v14;
      if ( !v14 )
        return v3;
      goto LABEL_9;
    }
LABEL_7:
    v8 = IPsecParseFwdPktIcmp(a1, (int *)a2);
    goto LABEL_8;
  }
  v8 = WfpReportSysErrorAsNtStatus(v7, (int)"IppInspectSkipNetworkLayerHeaders", v6);
LABEL_8:
  v3 = v8;
LABEL_9:
  if ( v3 )
    WfpReportErrorIPSec(v3, "IPsecParseFwdPktIcmpError", 1126LL);
  return v3;
}
