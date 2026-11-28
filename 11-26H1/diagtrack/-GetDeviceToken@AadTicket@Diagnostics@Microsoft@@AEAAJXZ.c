/*
 * XREFs of ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802707C4
 * Callers:
 *     ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18027071C (-GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180047634 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18015A958 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??$?4U?$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18016A8EC (--$-4U-$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180270B0C (-IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x180270BE4 (-NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@.c)
 *     ?NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_INFO@@@Z @ 0x180270C14 (-NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AadTicket::GetDeviceToken(void **this)
{
  const wchar_t *v2; // rdx
  const char *v3; // r9
  __int64 result; // rax
  int AadJoinInformation; // eax
  unsigned int v6; // ebx
  BYTE *v7; // rdx
  __int64 v8; // rax
  CHAR *v9; // rax
  const char *v10; // r9
  unsigned int v11; // ebx
  const char *v12; // r9
  unsigned int LastError; // ebx
  const struct std::nothrow_t *v14; // rdx
  const struct std::nothrow_t *v15; // rdx
  DWORD pcbSignedBlob; // [rsp+40h] [rbp-F8h] BYREF
  DWORD rgcbToBeSigned; // [rsp+44h] [rbp-F4h] BYREF
  struct _DSREG_JOIN_INFO *v18; // [rsp+48h] [rbp-F0h] BYREF
  BYTE *pbSignedBlob; // [rsp+50h] [rbp-E8h] BYREF
  const CERT_CONTEXT *v20; // [rsp+58h] [rbp-E0h] BYREF
  BYTE *rgpbToBeSigned[2]; // [rsp+60h] [rbp-D8h] BYREF
  _CRYPT_SIGN_MESSAGE_PARA pSignPara; // [rsp+70h] [rbp-C8h] BYREF
  char *v23; // [rsp+F0h] [rbp-48h]
  struct _DSREG_JOIN_INFO **v24; // [rsp+F8h] [rbp-40h]
  char v25; // [rsp+100h] [rbp-38h]
  _QWORD v26[4]; // [rsp+108h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  try
  {
    *(_DWORD *)this = 0;
    v18 = 0LL;
    if ( Microsoft::Diagnostics::OptionalApiHelper::IsNetApi32GetAadPresent((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180487D70) )
    {
      AadJoinInformation = Microsoft::Diagnostics::OptionalApiHelper::NetGetAadJoinInformation(
                             (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180487D70,
                             v2,
                             &v18);
      v6 = AadJoinInformation;
      if ( AadJoinInformation >= 0 )
      {
        if ( v18 )
        {
          v23 = &byte_180487D70;
          v24 = &v18;
          v25 = 1;
          v20 = (const CERT_CONTEXT *)*((_QWORD *)v18 + 1);
          if ( v20 )
          {
            v7 = (BYTE *)*((_QWORD *)v18 + 4);
            rgpbToBeSigned[0] = v7;
            v8 = -1LL;
            do
              ++v8;
            while ( *(_WORD *)&v7[2 * v8] );
            rgcbToBeSigned = 2 * v8 + 2;
            std::string::string((__int64)v26, (__int64)"1.2.840.113549.1.1.11");
            memset_0(&pSignPara, 0, sizeof(pSignPara));
            pSignPara.cbSize = 120;
            pSignPara.dwMsgEncodingType = 65537;
            pSignPara.pSigningCert = v20;
            v9 = (CHAR *)v26;
            if ( v26[3] > 0xFuLL )
              v9 = (CHAR *)v26[0];
            pSignPara.HashAlgorithm.pszObjId = v9;
            pSignPara.HashAlgorithm.Parameters.cbData = 0;
            pSignPara.cMsgCert = 1;
            pSignPara.rgpMsgCert = &v20;
            pSignPara.cAuthAttr = 0;
            *(_QWORD *)&pSignPara.dwFlags = 0LL;
            pSignPara.cMsgCrl = 0;
            pSignPara.cUnauthAttr = 0;
            pSignPara.pvHashAuxInfo = 0LL;
            pSignPara.rgAuthAttr = 0LL;
            pcbSignedBlob = 0;
            if ( CryptSignMessage(
                   &pSignPara,
                   0,
                   1u,
                   (const BYTE **)rgpbToBeSigned,
                   &rgcbToBeSigned,
                   0LL,
                   &pcbSignedBlob) )
            {
              std::make_unique<unsigned char [0],0>(&pbSignedBlob, pcbSignedBlob);
              if ( CryptSignMessage(
                     &pSignPara,
                     0,
                     1u,
                     (const BYTE **)rgpbToBeSigned,
                     &rgcbToBeSigned,
                     pbSignedBlob,
                     &pcbSignedBlob) )
              {
                *(_DWORD *)this = pcbSignedBlob;
                std::unique_ptr<enum gsl::byte [0]>::operator=<std::default_delete<enum gsl::byte [0]>,0>(
                  this + 1,
                  (const struct std::nothrow_t *)&pbSignedBlob);
                std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&pbSignedBlob, v15);
                std::string::_Tidy_deallocate(v26);
                Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
                  (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180487D70,
                  v18);
                result = 0LL;
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x63,
                              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                              v12);
                std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&pbSignedBlob, v14);
                std::string::_Tidy_deallocate(v26);
                Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
                  (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180487D70,
                  v18);
                result = LastError;
              }
            }
            else
            {
              v11 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x56,
                      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                      v10);
              std::string::_Tidy_deallocate(v26);
              Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
                (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180487D70,
                v18);
              result = v11;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x29,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
              (const char *)0x800B0108LL);
            Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
              (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180487D70,
              v18);
            result = 2148204808LL;
          }
        }
        else
        {
          result = 2147500033LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
          (const char *)(unsigned int)AadJoinInformation);
        result = v6;
      }
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6A,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                           v3);
  }
  return result;
}
