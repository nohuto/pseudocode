/*
 * XREFs of ?AddDesktopHelper@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z
 *     ?AddRemoteDesktop@CVirtualDesktopCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIVirtualDesktop@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRemote@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@PEAH@Z
 *     ?RecalculateCopyOfAllDesktops@CVirtualDesktopCollection@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopCollection::AddDesktopHelper(
        CVirtualDesktopCollection *this,
        __int64 (__fastcall ***a2)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **))
{
  __int64 (__fastcall ***v2)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **); // rbx
  void *v4; // r8
  void *v5; // r8
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  int *v9; // rax
  __int64 v10; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 (__fastcall ****v14)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **); // rax
  int v15[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v16)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **); // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v18; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  v18 = 0;
  if ( (int)CVirtualDesktopCollection::IsRemote(this, a2, &v18) >= 0 && v18 )
  {
    *(_QWORD *)v15 = v2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v15);
    v6 = 0;
    v7 = *((_QWORD *)this + 11);
    if ( v7 != *((_QWORD *)this + 13)
      || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (__int64)this + 80,
                 v7 + 1,
                 v5),
          v6 >= 0) )
    {
      v8 = *((_QWORD *)this + 11);
      *((_QWORD *)this + 11) = v8 + 1;
      v9 = (int *)(*((_QWORD *)this + 10) + 8 * v8);
      if ( v9 )
      {
        *(_QWORD *)v9 = 0LL;
        if ( v9 != v15 )
        {
          *(_QWORD *)v9 = v2;
          *(_QWORD *)v15 = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
    if ( v6 < 0 )
    {
      v10 = 341LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  else
  {
    v16 = v2;
    if ( v2 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **)))(*v2)[1])(v2);
    }
    v6 = 0;
    v12 = *((_QWORD *)this + 7);
    if ( v12 != *((_QWORD *)this + 9)
      || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (__int64)this + 48,
                 v12 + 1,
                 v4),
          v6 >= 0) )
    {
      v13 = *((_QWORD *)this + 7);
      *((_QWORD *)this + 7) = v13 + 1;
      v14 = (__int64 (__fastcall ****)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **))(*((_QWORD *)this + 6) + 8 * v13);
      if ( v14 )
      {
        *v14 = 0LL;
        if ( v14 != &v16 )
        {
          *v14 = v2;
          v2 = 0LL;
        }
      }
    }
    if ( v2 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **)))(*v2)[2])(v2);
    }
    if ( v6 < 0 )
    {
      v10 = 346LL;
      goto LABEL_10;
    }
  }
  CVirtualDesktopCollection::RecalculateCopyOfAllDesktops(this);
  return 0LL;
}
