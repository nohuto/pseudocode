/*
 * XREFs of ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x180227584
 * Callers:
 *     ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802274A8 (-GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18010D0B4 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180134D30 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?4U?$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801534EC (--$-4U-$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802278BC (-IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x180227994 (-NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@.c)
 *     ?NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_INFO@@@Z @ 0x1802279C4 (-NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_.c)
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
  const char *v9; // r9
  unsigned int v10; // ebx
  const char *v11; // r9
  unsigned int LastError; // ebx
  const struct std::nothrow_t *v13; // rdx
  const struct std::nothrow_t *v14; // rdx
  DWORD pcbSignedBlob; // [rsp+40h] [rbp-F8h] BYREF
  DWORD rgcbToBeSigned; // [rsp+44h] [rbp-F4h] BYREF
  struct _DSREG_JOIN_INFO *v17; // [rsp+48h] [rbp-F0h] BYREF
  BYTE *pbSignedBlob; // [rsp+50h] [rbp-E8h] BYREF
  const CERT_CONTEXT *v19; // [rsp+58h] [rbp-E0h] BYREF
  BYTE *rgpbToBeSigned[2]; // [rsp+60h] [rbp-D8h] BYREF
  _CRYPT_SIGN_MESSAGE_PARA pSignPara; // [rsp+70h] [rbp-C8h] BYREF
  char *v22; // [rsp+F0h] [rbp-48h]
  struct _DSREG_JOIN_INFO **v23; // [rsp+F8h] [rbp-40h]
  char v24; // [rsp+100h] [rbp-38h]
  _QWORD v25[4]; // [rsp+108h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  try
  {
    *(_DWORD *)this = 0;
    v17 = 0LL;
    if ( Microsoft::Diagnostics::OptionalApiHelper::IsNetApi32GetAadPresent((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180474D00) )
    {
      AadJoinInformation = Microsoft::Diagnostics::OptionalApiHelper::NetGetAadJoinInformation(
                             (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180474D00,
                             v2,
                             &v17);
      v6 = AadJoinInformation;
      if ( AadJoinInformation >= 0 )
      {
        if ( v17 )
        {
          v22 = &byte_180474D00;
          v23 = &v17;
          v24 = 1;
          v19 = (const CERT_CONTEXT *)*((_QWORD *)v17 + 1);
          if ( v19 )
          {
            v7 = (BYTE *)*((_QWORD *)v17 + 4);
            rgpbToBeSigned[0] = v7;
            v8 = -1LL;
            do
              ++v8;
            while ( *(_WORD *)&v7[2 * v8] );
            rgcbToBeSigned = 2 * v8 + 2;
            std::string::string(v25, "1.2.840.113549.1.1.11");
            memset_0(&pSignPara, 0, sizeof(pSignPara));
            pSignPara.cbSize = 120;
            pSignPara.dwMsgEncodingType = 65537;
            pSignPara.pSigningCert = v19;
            pSignPara.HashAlgorithm.pszObjId = (LPSTR)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v25);
            pSignPara.HashAlgorithm.Parameters.cbData = 0;
            pSignPara.cMsgCert = 1;
            pSignPara.rgpMsgCert = &v19;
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
                std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&pbSignedBlob, v14);
                std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
                Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
                  (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180474D00,
                  v17);
                result = 0LL;
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x63,
                              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                              v11);
                std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&pbSignedBlob, v13);
                std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
                Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
                  (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180474D00,
                  v17);
                result = LastError;
              }
            }
            else
            {
              v10 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x56,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                      v9);
              std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
              Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
                (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180474D00,
                v17);
              result = v10;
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
              (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180474D00,
              v17);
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
