/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z
 *     ?CheckAndReportError@@YAJJ@Z
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_q
 *     WPP_SF_qddd
 *     WPP_SF_qdqd
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rdx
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
  __int64 v19; // [rsp+20h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-40h]
  unsigned int v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp-18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
              (_QWORD *)this + 35,
              a2,
              &v22) < 0
    || (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
              (Microsoft::WRL::WeakRef *)&v22,
              (__int64 *)&v24) < 0
    || (CurrentVersion = (**v24)(v24, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3), CurrentVersion < 0) )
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
      {
        v10 = v4;
      }
      v4 = v10;
    }
    v23 = 0;
    CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v23);
    if ( CurrentVersion >= 0 )
    {
      v11 = v23;
      if ( v23 == *((_DWORD *)this + 81) )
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
        v21 = 0;
        v15 = CObservableItemCollectionSink::MapIndex(*((RTL_SRWLOCK **)this + 23), v4, v7, &v21);
        v16 = v21;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          WPP_SF_qddd(WPP_GLOBAL_Control->Logger, 0x11u, v23, (__int64)this, v4, v23, v21);
        }
        if ( !v15 )
        {
          goto LABEL_29;
        }
        v17 = v15 - 1;
        if ( !v17 )
        {
          v12 = v16;
          v11 = v23;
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
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          goto LABEL_34;
        }
        if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_q(
            WPP_GLOBAL_Control->Logger,
            0x12u,
            (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids,
            (__int64)this);
        }
      }
    }
  }
LABEL_31:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    LODWORD(v20) = CurrentVersion;
    LODWORD(v19) = v4;
    WPP_SF_qdqd(WPP_GLOBAL_Control->Logger, v6, v7, (__int64)this, v19, *a3, v20);
  }
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return (unsigned int)CurrentVersion;
}
