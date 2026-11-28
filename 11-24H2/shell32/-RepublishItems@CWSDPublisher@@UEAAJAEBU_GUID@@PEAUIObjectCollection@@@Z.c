/*
 * XREFs of ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x1803A5D80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x18025EDE8 (WPP_SF_Dd.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x1803A5874 (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 *     ?_GetSidFromPublicationId@@YAPEBGPEBG@Z @ 0x1803A6924 (-_GetSidFromPublicationId@@YAPEBGPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWSDPublisher::RepublishItems(CWSDPublisher *this, struct _GUID *a2, struct IObjectCollection *a3)
{
  HRESULT Instance; // eax
  int v6; // ebx
  struct IObjectCollectionVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // esi
  struct IObjectCollectionVtbl *v10; // rax
  int v11; // eax
  int v12; // eax
  unsigned __int16 *SidFromPublicationId; // rax
  int ppv; // [rsp+20h] [rbp-50h]
  struct IObjectCollection *v16; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  struct IPublicationServicesPublisher *v19; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+60h] [rbp-10h] BYREF
  int v21; // [rsp+64h] [rbp-Ch] BYREF

  v19 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
               (LPVOID *)&v19);
  v6 = Instance;
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x35u,
        (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
        Instance);
  }
  else
  {
    lpVtbl = a3->lpVtbl;
    v20 = 0;
    v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))lpVtbl->GetCount)(a3, &v20);
    v6 = v8;
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x34u,
          (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
          v8);
    }
    else
    {
      v9 = 0;
      while ( v9 < v20 )
      {
        v10 = a3->lpVtbl;
        v16 = 0LL;
        v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct IObjectCollection **, int))v10->GetAt)(
               a3,
               v9,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v16,
               ppv);
        if ( v6 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x33u,
              (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
              v9);
            break;
          }
        }
        else
        {
          v21 = 0;
          v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))v16->lpVtbl->GetCount)(v16, &v21);
          v6 = v11;
          if ( v21 )
          {
            v18 = 0LL;
            v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v16->lpVtbl->GetAt)(
                   v16,
                   0LL,
                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   &v18);
            if ( v6 >= 0 )
            {
              pv = 0LL;
              v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL))(
                      v18,
                      0LL,
                      0LL,
                      &pv,
                      0LL,
                      0LL);
              v6 = v12;
              if ( v12 < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  ppv = v12;
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x31u,
                    (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
                    v9);
                }
              }
              else
              {
                SidFromPublicationId = (unsigned __int16 *)_GetSidFromPublicationId((const unsigned __int16 *)pv);
                v6 = PublishToAllPublishers(v19, a2, v16, SidFromPublicationId);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            ppv = v11;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x32u,
              (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
              v9);
          }
          ((void (__fastcall *)(struct IObjectCollection *))v16->lpVtbl->Release)(v16);
        }
        ++v9;
        if ( v6 < 0 )
          break;
      }
    }
    (*(void (__fastcall **)(struct IPublicationServicesPublisher *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v6;
}
