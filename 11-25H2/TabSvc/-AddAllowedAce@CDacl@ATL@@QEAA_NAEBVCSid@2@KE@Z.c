/*
 * XREFs of ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180032634
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x18003331C (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ??0CAccessAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_N@Z @ 0x18000F770 (--0CAccessAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_N@Z.c)
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x18000F8D0 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 *     ?IsValid@CSid@ATL@@QEBA_NXZ @ 0x180010510 (-IsValid@CSid@ATL@@QEBA_NXZ.c)
 *     ?Free@?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ @ 0x1800168B4 (-Free@-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800168E8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180016D54 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ATL::CDacl::AddAllowedAce(ATL::CDacl *this, const struct ATL::CSid *a2)
{
  ATL::CDacl *v3; // rbx
  bool result; // al
  ATL::CDacl::CAccessAce *v5; // rax
  __int64 (__fastcall ***v6[3])(_QWORD, __int64); // [rsp+30h] [rbp-18h] BYREF

  v3 = this;
  result = ATL::CSid::IsValid(a2);
  if ( result )
  {
    if ( *((_BYTE *)v3 + 16) )
    {
      (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)v3 + 16LL))(v3);
      *((_BYTE *)v3 + 16) = 0;
    }
    try
    {
      v6[0] = 0LL;
      v5 = (ATL::CDacl::CAccessAce *)operator new(0x98uLL);
      v6[1] = (__int64 (__fastcall ***)(_QWORD, __int64))v5;
      if ( v5 )
        v5 = ATL::CDacl::CAccessAce::CAccessAce(v5, a2, 2032127, 3, 1);
      v6[0] = (__int64 (__fastcall ***)(_QWORD, __int64))v5;
    }
    catch ( ... )
    {
      v3 = this;
      v5 = (ATL::CDacl::CAccessAce *)v6[0];
    }
    if ( !v5 )
      ATL::AtlThrowImpl(-2147024882);
    ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
      (__int64)v3 + 24,
      (__int64 *)v6);
    free(*((void **)v3 + 1));
    *((_QWORD *)v3 + 1) = 0LL;
    ATL::CAutoPtr<ATL::CDacl::CAccessAce>::Free(v6);
    return 1;
  }
  return result;
}
