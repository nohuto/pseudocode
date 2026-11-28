/*
 * XREFs of ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x1803ABBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180024090 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x18025B708 (WPP_SF_Dd.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x1803AC65C (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWSDPublisher::GetLocalPublishedItems(
        CWSDPublisher *this,
        const struct _GUID *a2,
        struct IObjectCollection **a3)
{
  int v6; // eax
  int v7; // ebx
  HRESULT v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  int v13; // eax
  void *v14; // rcx
  int ppv; // [rsp+20h] [rbp-60h]
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  void *v18; // [rsp+48h] [rbp-38h] BYREF
  struct IObjectCollection *v19; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  LPVOID v22; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  v6 = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x2Au,
        (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
        v6);
  }
  else
  {
    v22 = 0LL;
    v8 = CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &v22);
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x29u,
          (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
          v8);
    }
    else
    {
      v17 = 0LL;
      v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, char *, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v22 + 40LL))(
             v22,
             L"ShellPublishing",
             (char *)this + 1048,
             0LL,
             0,
             &v17);
      v7 = v9;
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x28u,
            (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
            v9);
      }
      else
      {
        v23 = 0;
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v23);
        v7 = v10;
        if ( v10 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x27u,
              (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
              v10);
        }
        else
        {
          v11 = 0;
          while ( v11 < v23 )
          {
            v21 = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int))(*(_QWORD *)v17 + 32LL))(
                   v17,
                   v11,
                   &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                   &v21,
                   ppv);
            if ( v7 < 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x26u,
                  (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                  v11);
                goto LABEL_29;
              }
            }
            else
            {
              pv = 0LL;
              v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v21 + 56LL))(v21, &pv);
              v7 = v12;
              if ( v12 < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  ppv = v12;
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x25u,
                    (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                    v11);
                }
              }
              else
              {
                v19 = 0LL;
                if ( GetObjectCollectionFromMessagePayload(a2, 0LL, (const unsigned __int16 *)pv, &v19) >= 0 )
                {
                  v13 = (*(__int64 (__fastcall **)(void *, struct IObjectCollection *))(*(_QWORD *)v18 + 40LL))(
                          v18,
                          v19);
                  v7 = v13;
                  if ( v13 < 0
                    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                  {
                    ppv = v13;
                    WPP_SF_Dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 12),
                      0x24u,
                      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                      v11);
                  }
                  ((void (__fastcall *)(struct IObjectCollection *))v19->lpVtbl->Release)(v19);
                }
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            ++v11;
            if ( v7 < 0 )
              goto LABEL_29;
          }
          v14 = v18;
          *a3 = (struct IObjectCollection *)v18;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
        }
LABEL_29:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v7;
}
