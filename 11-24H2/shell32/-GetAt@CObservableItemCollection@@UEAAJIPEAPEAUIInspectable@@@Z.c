/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18032C040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x180329424 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x18032B934 (-CheckAndReportError@@YAJJ@Z.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x18032BFC4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x18032DB6C (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x180331F48 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x18033229C (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_q @ 0x1803349C4 (WPP_SF_q.c)
 *     WPP_SF_qddd @ 0x180334B1C (WPP_SF_qddd.c)
 *     WPP_SF_qdqd @ 0x180334C58 (WPP_SF_qdqd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v4; // ebx
  int v6; // edx
  __int64 v7; // r8
  int CurrentVersion; // edi
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // r8d
  int Item; // eax
  unsigned int v14; // eax
  int v15; // edi
  unsigned int v16; // r15d
  int v17; // edi
  unsigned int v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp-18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
              (_QWORD *)this + 35,
              a2,
              &v20) < 0
    || (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
              (Microsoft::WRL::WeakRef *)&v20,
              (__int64 *)&v22) < 0
    || (CurrentVersion = (**v22)(v22, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3), CurrentVersion < 0) )
  {
    v9 = *((_DWORD *)this + 83);
    if ( v9 <= 0 )
    {
      if ( v9 < 0 )
      {
        v14 = *((_DWORD *)this + 82);
        if ( v14 <= v4 )
        {
          if ( v9 + v14 - 1 >= v4 )
          {
            CurrentVersion = 0;
            *a3 = 0LL;
            goto LABEL_31;
          }
          v4 -= v9;
        }
      }
    }
    else
    {
      v10 = v9 + v4;
      if ( *((_DWORD *)this + 82) >= v4 )
        v10 = v4;
      v4 = v10;
    }
    v21 = 0;
    CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v21);
    if ( CurrentVersion >= 0 )
    {
      v11 = v21;
      if ( v21 == *((_DWORD *)this + 81) )
      {
        v12 = v4;
LABEL_11:
        Item = CObservableItemCollection::_GetItem(this, v11, v12, a3);
LABEL_30:
        CurrentVersion = Item;
        goto LABEL_31;
      }
      if ( *((_QWORD *)this + 23) || (CurrentVersion = CheckAndReportError(2147500037LL), CurrentVersion >= 0) )
      {
        v19 = 0;
        v15 = CObservableItemCollectionSink::MapIndex(*((_QWORD *)this + 23), v4, v7, &v19);
        v16 = v19;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
          WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, v21, this, v4, v21, v19);
        if ( !v15 )
          goto LABEL_29;
        v17 = v15 - 1;
        if ( !v17 )
        {
          v12 = v16;
          v11 = v21;
          goto LABEL_11;
        }
        if ( v17 != 1 )
        {
LABEL_29:
          Item = CheckAndReportError(2147500037LL);
          *a3 = 0LL;
          goto LABEL_30;
        }
        CurrentVersion = 0;
        *a3 = 0LL;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
          goto LABEL_34;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, this);
      }
    }
  }
LABEL_31:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qdqd(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, (_DWORD)this, v4, (__int64)*a3);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)CurrentVersion;
}
