/*
 * XREFs of ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1805E2C50
 * Callers:
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1805E26EC (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802C4018 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z @ 0x1805E28F8 (-ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ReadDefaultAssociationsElement(struct IXmlReader *a1, _QWORD *a2)
{
  bool v4; // r14
  int v5; // ebx
  void *v6; // rcx
  int AssociationElement; // eax
  struct AssociationFileElement *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rdx
  struct AssociationFileElement **v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  struct AssociationFileElement **v16; // [rsp+30h] [rbp-40h] BYREF
  void *v17; // [rsp+38h] [rbp-38h] BYREF
  char v18; // [rsp+40h] [rbp-30h]
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  struct AssociationFileElement *v20; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v4 = 0;
  while ( !v4 )
  {
    v21 = 0;
    v5 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a1->lpVtbl->Read)(a1, &v21);
    if ( v5 < 0 )
    {
      v14 = 78LL;
      goto LABEL_24;
    }
    if ( v21 == 1 )
    {
      lpString1 = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(
             a1,
             &lpString1,
             0LL);
      if ( v5 < 0 )
      {
        v14 = 83LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"Association", -1, 1) != 2 )
      {
        v5 = -2147418113;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x55,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
          (const char *)0x8000FFFFLL,
          (int)"Unexpected element: %ws",
          (const char *)lpString1);
        return (unsigned int)v5;
      }
      v20 = 0LL;
      v16 = &v20;
      v17 = 0LL;
      v18 = 1;
      v5 = CTCoAllocPolicy::Alloc(v6, 1, 0x7C0uLL, &v17);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v16);
      if ( v5 < 0 )
      {
        v12 = 88LL;
LABEL_19:
        v13 = (unsigned int)v5;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
          (const char *)v13);
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v20,
          0LL);
        return (unsigned int)v5;
      }
      AssociationElement = ReadAssociationElement(a1, v20);
      v5 = AssociationElement;
      if ( AssociationElement < 0 )
      {
        v13 = (unsigned int)AssociationElement;
        v12 = 89LL;
        goto LABEL_20;
      }
      v8 = v20;
      v5 = 0;
      v9 = a2[1];
      if ( v9 != a2[3]
        || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   (__int64)a2,
                   v9 + 1),
            v5 >= 0) )
      {
        v10 = a2[1];
        a2[1] = v10 + 1;
        v11 = (struct AssociationFileElement **)(*a2 + 8 * v10);
        if ( !v11 )
          goto LABEL_15;
        *v11 = v8;
      }
      if ( v5 < 0 )
      {
        v12 = 90LL;
        goto LABEL_19;
      }
LABEL_15:
      v20 = 0LL;
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v20,
        0LL);
    }
    else
    {
      v4 = v21 == 15;
    }
  }
  return 0LL;
}
