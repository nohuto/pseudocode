/*
 * XREFs of IPSecOffloadReceiveSetupIndication
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 * Callees:
 *     IpSecGetSecurityContext
 *     IPSecReceiveOffload
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecOffloadReceiveSetupIndication(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  _BYTE *SecurityContext; // rax
  _DWORD *v10; // rdi
  __int64 v11; // rcx
  __int16 v12; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0;
  v6 = 0LL;
  v13 = 1;
  if ( dword_14022F844 )
  {
    if ( !(_BYTE)word_14022FB61 )
    {
      SecurityContext = (_BYTE *)IpSecGetSecurityContext(a1);
      v10 = SecurityContext;
      if ( (*SecurityContext & 0xC) != 0xC )
      {
        IPSecReceiveOffload(a1, a2, a3, &v12, &v13);
        if ( v12 )
        {
          if ( v13 )
          {
            v11 = (unsigned int)v13 - 2;
            if ( v13 == 2
              || (v11 = (unsigned int)v13 - 3, v13 == 3)
              || (v11 = (unsigned int)v13 - 4, (unsigned int)v11 <= 1) )
            {
              if ( *(_DWORD *)(a2 + 120) == 4 )
              {
                _InterlockedAdd(&dword_14022F8B0, 1u);
              }
              else
              {
                _InterlockedAdd(&dword_14022F8B4, 1u);
              }
            }
            v7 = WfpReportSysErrorAsNtStatus(v11, "IPSecOffloadReceiveSetupIndication", -1073741823);
            v6 = v7;
            if ( v7 )
            {
              WfpReportErrorIPSec(v7, "IPSecOffloadReceiveSetupIndication", 226LL);
            }
          }
          else
          {
            *v10 |= 0x200u;
          }
        }
      }
    }
  }
  return v6;
}
