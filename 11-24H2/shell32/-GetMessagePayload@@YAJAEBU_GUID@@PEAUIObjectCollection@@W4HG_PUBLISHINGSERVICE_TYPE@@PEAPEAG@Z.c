/*
 * XREFs of ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x1803A4118
 * Callers:
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x1803A5874 (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 * Callees:
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x1801AFF7C (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x18025EDE8 (WPP_SF_Dd.c)
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1803A307C (-BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z.c)
 *     WPP_SF__guid_d @ 0x1803A79EC (WPP_SF__guid_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetMessagePayload(unsigned __int8 *a1, __int64 *a2, unsigned int a3, _QWORD *a4)
{
  int v5; // ebx
  struct IUnknown *v6; // r13
  __int64 v7; // rax
  int v8; // eax
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  unsigned int v11; // r15d
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *, _QWORD, GUID *, LPVOID *, int); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(__int64 *, GUID *, __int64 *); // rax
  HRESULT v16; // eax
  unsigned __int8 *v17; // r15
  int v18; // eax
  __int64 v19; // r8
  int PrivateBuffer; // eax
  IStream *v21; // rax
  __int64 v22; // rcx
  IStream *v23; // r15
  int v24; // eax
  _QWORD *v25; // rcx
  unsigned __int16 v26; // dx
  _QWORD *v27; // rcx
  unsigned __int16 v28; // dx
  int ppv; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int8 *v33; // [rsp+40h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v35; // [rsp+50h] [rbp-30h] BYREF
  __int64 v36; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v37[2]; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int8 *v38; // [rsp+68h] [rbp-18h]
  unsigned int v39; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v40; // [rsp+74h] [rbp-Ch] BYREF

  *a4 = 0LL;
  v33 = a1;
  v39 = a3;
  v5 = -2147024882;
  v6 = (struct IUnknown *)SHCreateMemStream(0LL, 0);
  if ( v6 )
  {
    v7 = *a2;
    v40 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v7 + 24))(a2, &v40);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        v10 = 56;
LABEL_58:
        WPP_SF_d(v9[12], v10, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, v8);
        goto LABEL_59;
      }
    }
    v11 = 0;
    if ( v8 < 0 )
    {
LABEL_59:
      ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
      return (unsigned int)v5;
    }
    while ( 1 )
    {
      v12 = *a2;
      if ( v11 >= v40 )
        break;
      v13 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, LPVOID *, int))(v12 + 32);
      pv = 0LL;
      v5 = v13(a2, v11, &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9, &pv, ppv);
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x3Au,
            (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
            v11);
          goto LABEL_59;
        }
      }
      else
      {
        v14 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)pv + 144LL))(pv, v39 == 1);
        v5 = v14;
        if ( v14 < 0
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          ppv = v14;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x39u,
            (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
            v11);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      ++v11;
      if ( v5 < 0 )
        goto LABEL_59;
    }
    v15 = *(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v12;
    v36 = 0LL;
    v8 = v15(a2, &GUID_00000109_0000_0000_c000_000000000046, &v36);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_59;
      v10 = 66;
      goto LABEL_58;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, __int64))(*(_QWORD *)v36 + 48LL))(v36, v6, 1LL);
    v5 = v16;
    if ( v16 < 0 )
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_54;
      v28 = 65;
    }
    else
    {
      v35 = 0LL;
      v16 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &v35);
      v5 = v16;
      if ( v16 >= 0 )
      {
        v17 = v33;
        v34 = 0LL;
        v18 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int8 *, GUID *, __int64 *))(*(_QWORD *)v35 + 40LL))(
                v35,
                v33,
                &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                &v34);
        v5 = v18;
        if ( v18 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF__guid_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 63LL, v19, v17, v18);
          goto LABEL_46;
        }
        v39 = 0;
        v33 = 0LL;
        PrivateBuffer = IUnknown_GetPrivateBuffer(v6, &v39, (const unsigned __int8 *const *)&v33);
        v5 = PrivateBuffer;
        if ( PrivateBuffer < 0 )
        {
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            goto LABEL_42;
          v26 = 62;
        }
        else
        {
          v37[0] = v39;
          v37[1] = 0;
          v38 = v33;
          pv = 0LL;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, _DWORD *, LPVOID *))(*(_QWORD *)v34 + 80LL))(
                            v34,
                            v37,
                            &pv);
          v5 = PrivateBuffer;
          if ( PrivateBuffer >= 0 )
          {
            v21 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            v23 = v21;
            if ( v21 )
            {
              v24 = BinaryToText(v22, (__int64)v21, *(_DWORD *)pv, a4);
              v5 = v24;
              if ( v24 < 0
                && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x3Bu,
                  (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                  v24);
              }
              ((void (__fastcall *)(IStream *))v23->lpVtbl->Release)(v23);
            }
            else
            {
              v5 = -2147024882;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x3Cu,
                  (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_42;
          }
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_42:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
LABEL_46:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v35 + 16LL))(v35);
LABEL_54:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
            goto LABEL_59;
          }
          v26 = 61;
        }
        WPP_SF_d(v25[12], v26, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, PrivateBuffer);
        goto LABEL_42;
      }
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_54;
      v28 = 64;
    }
    WPP_SF_d(v27[12], v28, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, v16);
    goto LABEL_54;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x43u,
      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
      -2147024882);
  return (unsigned int)v5;
}
