/*
 * XREFs of ?ReadDefaultAssociationsVersion@@YAJPEAUIXmlReader@@PEAK@Z @ 0x1805E2E64
 * Callers:
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1805E26EC (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ReadDefaultAssociationsVersion(struct IXmlReader *a1, unsigned int *a2)
{
  unsigned int (*i)(void); // rax
  struct IXmlReaderVtbl *lpVtbl; // rax
  int v6; // esi
  __int64 v8; // rdx
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 )
  {
    *a2 = -1;
    for ( i = (unsigned int (*)(void))a1->lpVtbl->MoveToFirstAttribute;
          ;
          i = (unsigned int (*)(void))a1->lpVtbl->MoveToNextAttribute )
    {
      if ( i() )
        return 0LL;
      lpVtbl = a1->lpVtbl;
      lpString1 = 0LL;
      v10 = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))lpVtbl->GetLocalName)(a1, &lpString1, 0LL);
      if ( v6 < 0 )
        break;
      v6 = ((__int64 (__fastcall *)(struct IXmlReader *, __int64 *, _QWORD))a1->lpVtbl->GetValue)(a1, &v10, 0LL);
      if ( v6 < 0 )
      {
        v8 = 117LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
          (const char *)(unsigned int)v6);
        return (unsigned int)v6;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"Version", -1, 1) == 2 )
      {
        *a2 = _o__wtoi(v10);
        return 0LL;
      }
    }
    v8 = 116LL;
    goto LABEL_12;
  }
  return 0LL;
}
