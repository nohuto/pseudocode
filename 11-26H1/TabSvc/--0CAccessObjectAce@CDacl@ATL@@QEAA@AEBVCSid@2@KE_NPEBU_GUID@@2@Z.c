/*
 * XREFs of ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x1800305C8
 * Callers:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x18000DFD0 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 * Callees:
 *     ??0CAccessAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_N@Z @ 0x18000E940 (--0CAccessAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_N@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180014C74 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180015BF4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
ATL::CDacl::CAccessObjectAce *__fastcall ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
        ATL::CDacl::CAccessObjectAce *this,
        const struct ATL::CSid *a2,
        int a3,
        char a4,
        bool a5,
        const struct _GUID *a6,
        const struct _GUID *a7)
{
  ATL::CDacl::CAccessObjectAce *v7; // rsi
  void **v8; // rbx
  struct _GUID **v9; // rdi
  struct _GUID *v10; // rax
  struct _GUID *v11; // rax
  struct _GUID **v13; // [rsp+30h] [rbp-18h]
  void **v16; // [rsp+38h] [rbp-10h]

  v7 = this;
  ATL::CDacl::CAccessAce::CAccessAce(this, a2, a3, a4, a5);
  *(_QWORD *)v7 = &ATL::CDacl::CAccessObjectAce::`vftable';
  v8 = (void **)((char *)v7 + 152);
  v16 = (void **)((char *)v7 + 152);
  *((_QWORD *)v7 + 19) = 0LL;
  v9 = (struct _GUID **)((char *)v7 + 160);
  v13 = (struct _GUID **)((char *)v7 + 160);
  *((_QWORD *)v7 + 20) = 0LL;
  if ( a6 )
  {
    try
    {
      v10 = (struct _GUID *)operator new(0x10uLL);
      *v10 = *a6;
      *v8 = v10;
    }
    catch ( ... )
    {
      v7 = this;
      v9 = v13;
      v8 = v16;
    }
    if ( !*v8 )
      ATL::AtlThrowImpl(-2147024882);
  }
  if ( a7 )
  {
    try
    {
      v11 = (struct _GUID *)operator new(0x10uLL);
      *v11 = *a7;
      *v9 = v11;
    }
    catch ( ... )
    {
      v7 = this;
      v9 = v13;
      v8 = v16;
    }
    if ( !*v9 )
    {
      operator delete(*v8);
      *v8 = 0LL;
      ATL::AtlThrowImpl(-2147024882);
    }
  }
  return v7;
}
