/*
 * XREFs of ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A5C40
 * Callers:
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18009BA44 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x1800A5BF0 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801B97A4 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z @ 0x1802E391C (-NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800A4C74 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A7AEC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A87FC (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x180153A84 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180166018 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1801DFD40 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801E2180 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ @ 0x180200574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CDefView::_SelectDelaySelectedItems(CDefView *this, int a2)
{
  int *v4; // rax
  int *v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // esi
  int (__fastcall ***v9)(_QWORD, GUID *, struct IListViewHost **); // r14
  int (__fastcall *v10)(_QWORD, GUID *, struct IListViewHost **); // rbx
  int i; // r14d
  struct _DSA *v12; // rcx
  int v13; // eax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  unsigned int *v15; // rbx
  const struct _ITEMID_CHILD *v16; // rdx
  struct tagPOINT *v17; // r9
  _DWORD *v18; // rax
  __int64 v19; // rbx
  __int16 v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h]
  struct IListViewHost *v22[2]; // [rsp+30h] [rbp-20h] BYREF

  if ( (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl)
     || !*((_BYTE *)this + 1502)
     || (v4 = (int *)*((_QWORD *)this + 118)) == 0LL
     || *v4 <= 0)
    && (*((_DWORD *)this + 222) & 0x40000) != 0 )
  {
    v5 = (int *)*((_QWORD *)this + 118);
    if ( v5 )
    {
      if ( *v5 > 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        v6 = *((_DWORD *)this + 222);
        if ( (v6 & 0x8000000) == 0 )
        {
          v7 = v6 | 0x8000000;
          *((_DWORD *)this + 222) = v7;
          v8 = 0;
          v20 = 0;
          v21 = 0LL;
          if ( (v7 & 0x10000000) != 0 )
          {
            v22[0] = 0LL;
            v9 = (int (__fastcall ***)(_QWORD, GUID *, struct IListViewHost **))*((_QWORD *)this + 162);
            if ( v9 )
            {
              v10 = **v9;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
              if ( v10(v9, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, v22) >= 0 )
                BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v20, v22[0], 0);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
          }
          for ( i = 0; ; ++i )
          {
            v12 = (struct _DSA *)*((_QWORD *)this + 118);
            v13 = v12 ? *(_DWORD *)v12 : 0;
            if ( i >= v13 )
              break;
            ItemPtr = (const struct _ITEMID_CHILD **)DSA_GetItemPtr(v12, i);
            v15 = (unsigned int *)ItemPtr;
            if ( ItemPtr )
            {
              v16 = *ItemPtr;
              if ( *ItemPtr )
              {
                *(_OWORD *)v22 = 0LL;
                if ( (int)CDefView::_FindItem(this, v16, (struct tagLCITEM *)v22) < 0 )
                {
                  if ( a2 )
                    break;
                }
                else
                {
                  if ( v15[3] )
                    v17 = (struct tagPOINT *)(v15 + 4);
                  else
                    v17 = 0LL;
                  CDefView::_SelectAndPosition(this, (const struct tagLCITEM *)v22, v15[2], v17);
                  ++v8;
                  CDefView::s_DSAFreeDelaySelectCB(v15, 0LL);
                  SafeRelease<IViewSettings>((__int64 *)v22);
                  LODWORD(v22[1]) = -1;
                }
              }
              else
              {
                ++v8;
              }
            }
          }
          *((_DWORD *)this + 222) &= ~0x8000000u;
          if ( !a2 )
            goto LABEL_38;
          v18 = (_DWORD *)*((_QWORD *)this + 118);
          if ( v18 )
            LODWORD(v18) = *v18;
          if ( v8 < (int)v18 )
          {
            if ( v8 > 0 )
            {
              v19 = (unsigned int)v8;
              do
              {
                DSA_DeleteItem(*((HDSA *)this + 118), 0);
                --v19;
              }
              while ( v19 );
            }
          }
          else
          {
LABEL_38:
            CDefView::_ClearDelaySelectedItems(this);
          }
          BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v20);
        }
      }
    }
  }
}
