/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x18003AC18
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18003A320 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18001C3B0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18001C978 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003A744 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003A784 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18003B36C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Compare@CImmersiveAppFinderByAppId@@QEBAHAEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x1802C6124 (-Compare@CImmersiveAppFinderByAppId@@QEBAHAEBV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectingAppList::HandleClosingPresenterView(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct IImmersiveApplicationArrayService *a3,
        struct IImmersiveApplication **a4)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // r12
  struct IImmersiveApplication *v6; // r15
  unsigned __int64 v7; // r13
  CImmersiveAppFinderByAppId *v8; // rsi
  unsigned __int64 i; // rbx
  int v10; // r14d
  __int64 v11; // rcx
  __int64 (__fastcall ****Ptr)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, struct IUnknown **); // rsi
  char v15; // r13
  char v16; // r15
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  int (__fastcall *v18)(struct IImmersiveApplicationArrayService *, __int64, __int64 *); // rbx
  unsigned int j; // r12d
  __int64 v20; // rbx
  int (__fastcall *v21)(__int64, _QWORD, GUID *, struct IUnknown **); // rsi
  struct IImmersiveApplication *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  unsigned int v26; // [rsp+38h] [rbp-39h] BYREF
  struct IUnknown *v27; // [rsp+40h] [rbp-31h] BYREF
  struct IUnknown *v28; // [rsp+48h] [rbp-29h] BYREF
  __int64 v29; // [rsp+50h] [rbp-21h] BYREF
  __int64 v30; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-11h]
  __int64 v32; // [rsp+68h] [rbp-9h] BYREF
  __int64 v33; // [rsp+70h] [rbp-1h]
  __int64 v34; // [rsp+78h] [rbp+7h]

  v4 = this + 4;
  v5 = this;
  v6 = (struct IImmersiveApplication *)a2;
  AcquireSRWLockExclusive(this + 4);
  v7 = 0LL;
  v8 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&v32, v6);
  v31 = 0LL;
  for ( i = 0LL; (PVOID)i < v5[1].Ptr; ++i )
  {
    if ( !(unsigned int)CImmersiveAppFinderByAppId::Compare(v8, (char *)v5->Ptr + 8 * i) )
    {
      v7 = i;
      v31 = i;
      v10 = 0;
      goto LABEL_7;
    }
  }
  v10 = -2147319765;
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  if ( v10 >= 0 )
  {
    v30 = 0LL;
    Ptr = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v5->Ptr;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
    v10 = (**Ptr[v7])(Ptr[v7], &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb, &v30);
    if ( v10 >= 0 )
    {
      v13 = v30;
      v27 = 0LL;
      v14 = *(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v30 + 96LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
      v10 = v14(v13, &v27);
      if ( v10 >= 0 )
      {
        if ( (unsigned int)SHIsSameObject(v27, (struct IUnknown *)v6) )
          v10 = -2147467259;
        if ( v10 >= 0 )
        {
          v32 = 0LL;
          v15 = 0;
          v33 = 0LL;
          v16 = 0;
          v34 = 0LL;
          AddRef = a2->__vftable[1].AddRef;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          v33 = -1LL;
          v34 = -1LL;
          if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))AddRef)(a2, &v32) < 0 )
            goto LABEL_31;
          v29 = 0LL;
          v18 = *(int (__fastcall **)(struct IImmersiveApplicationArrayService *, __int64, __int64 *))(*(_QWORD *)a3 + 40LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          if ( v18(a3, v32, &v29) >= 0 )
          {
            v26 = 0;
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 24LL))(v29, &v26) >= 0 )
            {
              for ( j = 0; ; ++j )
              {
                if ( j >= v26 )
                {
LABEL_27:
                  v5 = this;
                  goto LABEL_28;
                }
                v20 = v29;
                v28 = 0LL;
                v21 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v29 + 32LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
                if ( v21(v20, j, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v28) < 0 )
                  goto LABEL_23;
                if ( !(unsigned int)SHIsSameObject(v28, v27) )
                  break;
                v15 = 1;
LABEL_24:
                if ( v16 )
                {
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
                  goto LABEL_27;
                }
LABEL_25:
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
              }
              if ( !(unsigned int)SHIsSameObject(v28, a2) )
                v16 = 1;
LABEL_23:
              if ( !v15 )
                goto LABEL_25;
              goto LABEL_24;
            }
          }
LABEL_28:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          if ( !v15 || v16 )
          {
LABEL_31:
            v10 = -2147467259;
            if ( !v15 )
            {
              CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAt(
                v5,
                v31);
              ((void (__fastcall *)(struct IUnknown *, __int64))v27->__vftable[11].AddRef)(v27, 3LL);
            }
          }
          else
          {
            v22 = (struct IImmersiveApplication *)v27;
            v27 = 0LL;
            *a4 = v22;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          v6 = (struct IImmersiveApplication *)a2;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v11) )
  {
    v24 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v23,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v24,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      v6,
      (unsigned int)v10);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return (unsigned int)v10;
}
