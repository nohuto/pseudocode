/*
 * XREFs of ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x1803AC65C
 * Callers:
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x1803ABBF0 (-GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x1803ACE18 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x1803AD470 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x1801A9C7C (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x1802C27BC (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     WPP_SF__guid_d @ 0x1803AF83C (WPP_SF__guid_d.c)
 *     CPublishedMessage_CreateInstance @ 0x1804A0A2C (CPublishedMessage_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetObjectCollectionFromMessagePayload(
        struct _GUID *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IObjectCollection **a4)
{
  IStream *v8; // rax
  __int64 v9; // rcx
  struct IUnknown *v10; // rsi
  int PrivateBuffer; // ebx
  bool v12; // zf
  __int64 v13; // rax
  int v14; // eax
  IStream *v15; // rdi
  _QWORD *v16; // rcx
  unsigned __int16 v17; // dx
  __int64 v18; // r8
  _QWORD *v19; // rcx
  unsigned __int16 v20; // dx
  LPVOID pv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v23; // [rsp+40h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int8 *v25; // [rsp+50h] [rbp-9h] BYREF
  _DWORD v26[2]; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int8 *v27; // [rsp+60h] [rbp+7h]
  unsigned int v28; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = SHCreateMemStream(0LL, 0);
  v10 = (struct IUnknown *)v8;
  if ( v8 )
  {
    PrivateBuffer = TextToBinary(v9, (__int16 *)a3, v8);
    if ( PrivateBuffer < 0 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_52;
      v20 = 76;
    }
    else
    {
      ppv = 0LL;
      PrivateBuffer = CoCreateInstance(
                        &CLSID_HomeGroupCollection,
                        0LL,
                        1u,
                        &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                        &ppv);
      if ( PrivateBuffer >= 0 )
      {
        v23 = 0LL;
        v12 = !_(a1, &GUID_NULL);
        v13 = *(_QWORD *)ppv;
        if ( v12 )
          v14 = (*(__int64 (__fastcall **)(LPVOID, struct _GUID *, GUID *, __int64 *))(v13 + 40))(
                  ppv,
                  a1,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v23);
        else
          v14 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(v13 + 48))(
                  ppv,
                  &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                  &v23);
        PrivateBuffer = v14;
        if ( v14 < 0 )
        {
          if ( _(a1, &GUID_NULL) )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x4Au,
                (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                PrivateBuffer);
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF__guid_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 73LL, v18, a1, PrivateBuffer);
          }
          goto LABEL_44;
        }
        v28 = 0;
        v25 = 0LL;
        PrivateBuffer = IUnknown_GetPrivateBuffer(v10, &v28, (const unsigned __int8 *const *)&v25);
        if ( PrivateBuffer < 0 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            goto LABEL_36;
          v17 = 72;
        }
        else
        {
          pv = 0LL;
          v26[0] = v28;
          v26[1] = 0;
          v27 = v25;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, _DWORD *, LPVOID *))(*(_QWORD *)v23 + 88LL))(
                            v23,
                            v26,
                            &pv);
          if ( PrivateBuffer >= 0 )
          {
            v15 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v15 )
            {
              PrivateBuffer = CPublishedMessage_CreateInstance(a2);
              if ( PrivateBuffer < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x45u,
                    (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                    PrivateBuffer);
                }
              }
              else
              {
                PrivateBuffer = (*(__int64 (__fastcall **)(_QWORD, IStream *))(MEMORY[0] + 40LL))(0LL, v15);
                if ( PrivateBuffer < 0 )
                {
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 12),
                      0x44u,
                      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                      PrivateBuffer);
                  }
                }
                else
                {
                  PrivateBuffer = ((__int64 (__fastcall *)(_QWORD, GUID *, struct IObjectCollection **))*MEMORY[0])(
                                    0LL,
                                    &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                    a4);
                }
                (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
              }
              ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
            }
            else
            {
              PrivateBuffer = -2147024882;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x46u,
                  (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_36;
          }
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_36:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
LABEL_44:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_52:
            ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
            return (unsigned int)PrivateBuffer;
          }
          v17 = 71;
        }
        WPP_SF_d(v16[12], v17, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, PrivateBuffer);
        goto LABEL_36;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_52;
      v20 = 75;
    }
    WPP_SF_d(v19[12], v20, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, PrivateBuffer);
    goto LABEL_52;
  }
  PrivateBuffer = -2147024882;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x4Du,
      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
      -2147024882);
  return (unsigned int)PrivateBuffer;
}
