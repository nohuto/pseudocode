/*
 * XREFs of ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z
 * Callers:
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z
 * Callees:
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF__guid_d
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall GetMessagePayload(unsigned __int8 *a1, struct IObjectCollection *a2, unsigned int a3, _QWORD *a4)
{
  int v5; // ebx
  struct IUnknown *v6; // r13
  struct IObjectCollectionVtbl *lpVtbl; // rax
  int v8; // eax
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  unsigned int v11; // r15d
  struct IObjectCollectionVtbl *v12; // rax
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rax
  int v14; // eax
  int v15; // eax
  HRESULT (__stdcall *QueryInterface)(IObjectCollection *, const IID *const, void **); // rax
  HRESULT v17; // eax
  unsigned __int8 *v18; // r15
  int v19; // eax
  __int64 v20; // r8
  int PrivateBuffer; // eax
  IStream *v22; // rax
  __int64 v23; // rcx
  IStream *v24; // r15
  int v25; // eax
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  unsigned __int16 v27; // dx
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  unsigned __int16 v29; // dx
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  LPVOID *ppva; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int8 *v35; // [rsp+40h] [rbp-40h] BYREF
  __int64 v36; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v37; // [rsp+50h] [rbp-30h] BYREF
  __int64 v38; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v39[2]; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int8 *v40; // [rsp+68h] [rbp-18h]
  unsigned int v41; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v42; // [rsp+74h] [rbp-Ch] BYREF

  *a4 = 0LL;
  v35 = a1;
  v41 = a3;
  v5 = -2147024882;
  v6 = (struct IUnknown *)SHCreateMemStream(0LL, 0);
  if ( v6 )
  {
    lpVtbl = a2->lpVtbl;
    v42 = 0;
    v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))lpVtbl->GetCount)(a2, &v42);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
      {
        v10 = 56;
LABEL_58:
        WPP_SF_d(v9[2].Logger, v10, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, v8);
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
      v12 = a2->lpVtbl;
      if ( v11 >= v42 )
      {
        break;
      }
      GetAt = v12->GetAt;
      pv = 0LL;
      v14 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, LPVOID *))GetAt)(
              a2,
              v11,
              &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
              &pv);
      v5 = v14;
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
        {
          LODWORD(ppv) = v14;
          WPP_SF_Dd(
            WPP_GLOBAL_Control[2].Logger,
            0x3Au,
            (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
            v11,
            ppv);
          goto LABEL_59;
        }
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)pv + 144LL))(pv, v41 == 1);
        v5 = v15;
        if ( v15 < 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
        {
          LODWORD(ppv) = v15;
          WPP_SF_Dd(
            WPP_GLOBAL_Control[2].Logger,
            0x39u,
            (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
            v11,
            ppv);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      ++v11;
      if ( v5 < 0 )
      {
        goto LABEL_59;
      }
    }
    QueryInterface = v12->QueryInterface;
    v38 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_00000109_0000_0000_c000_000000000046,
           &v38);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
      {
        goto LABEL_59;
      }
      v10 = 66;
      goto LABEL_58;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, __int64))(*(_QWORD *)v38 + 48LL))(v38, v6, 1LL);
    v5 = v17;
    if ( v17 < 0 )
    {
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
      {
        goto LABEL_54;
      }
      v29 = 65;
    }
    else
    {
      v37 = 0LL;
      v17 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &v37);
      v5 = v17;
      if ( v17 >= 0 )
      {
        v18 = v35;
        v36 = 0LL;
        v19 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int8 *, GUID *, __int64 *))(*(_QWORD *)v37 + 40LL))(
                v37,
                v35,
                &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                &v36);
        v5 = v19;
        if ( v19 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
          {
            LODWORD(ppva) = v19;
            WPP_SF__guid_d(WPP_GLOBAL_Control[2].Logger, 0x3Fu, v20, (__int64)v18, ppva);
          }
          goto LABEL_46;
        }
        v41 = 0;
        v35 = 0LL;
        PrivateBuffer = IUnknown_GetPrivateBuffer(v6, &v41, (const unsigned __int8 *const *)&v35);
        v5 = PrivateBuffer;
        if ( PrivateBuffer < 0 )
        {
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
          {
            goto LABEL_42;
          }
          v27 = 62;
        }
        else
        {
          v39[0] = v41;
          v39[1] = 0;
          v40 = v35;
          pv = 0LL;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, _DWORD *, LPVOID *))(*(_QWORD *)v36 + 80LL))(
                            v36,
                            v39,
                            &pv);
          v5 = PrivateBuffer;
          if ( PrivateBuffer >= 0 )
          {
            v22 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            v24 = v22;
            if ( v22 )
            {
              v25 = BinaryToText(v23, (__int64)v22, *(_DWORD *)pv, a4);
              v5 = v25;
              if ( v25 < 0
                && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control[2].Logger,
                  0x3Bu,
                  (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                  v25);
              }
              ((void (__fastcall *)(IStream *))v24->lpVtbl->Release)(v24);
            }
            else
            {
              v5 = -2147024882;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control[2].Logger,
                  0x3Cu,
                  (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_42;
          }
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
          {
LABEL_42:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
LABEL_46:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v37 + 16LL))(v37);
LABEL_54:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
            goto LABEL_59;
          }
          v27 = 61;
        }
        WPP_SF_d(v26[2].Logger, v27, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, PrivateBuffer);
        goto LABEL_42;
      }
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 4) == 0 )
      {
        goto LABEL_54;
      }
      v29 = 64;
    }
    WPP_SF_d(v28[2].Logger, v29, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, v17);
    goto LABEL_54;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control[2].Logger,
      0x43u,
      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
      -2147024882);
  }
  return (unsigned int)v5;
}
