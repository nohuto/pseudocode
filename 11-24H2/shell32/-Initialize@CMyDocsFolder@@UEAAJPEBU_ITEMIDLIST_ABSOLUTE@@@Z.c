/*
 * XREFs of ?Initialize@CMyDocsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003EDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x18003EEF0 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMyDocsFolder::Initialize(CMyDocsFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, CMyDocsFolder **); // rcx
  _WORD *v4; // rax
  int v5; // ebx
  void (*v7)(void); // rax
  CMyDocsFolder *v8; // [rsp+30h] [rbp-448h] BYREF
  _BYTE v9[1048]; // [rsp+40h] [rbp-438h] BYREF
  int v10; // [rsp+458h] [rbp-20h]
  int v11; // [rsp+45Ch] [rbp-1Ch]

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, CMyDocsFolder **))*((_QWORD *)this + 4);
  if ( v2 && a2 && *(_WORD *)a2 && ((v4 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2)) == 0LL || !*v4) )
  {
    v8 = 0LL;
    v5 = (**v2)(v2, &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, &v8);
    if ( v5 >= 0 )
    {
      memset_0(v9, 0, sizeof(v9));
      v10 = 16;
      v11 = 16389;
      v5 = (*(__int64 (__fastcall **)(CMyDocsFolder *, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, _BYTE *))(*(_QWORD *)v8 + 48LL))(
             v8,
             0LL,
             a2,
             v9);
      v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      if ( (char *)v7 == (char *)CMyDocsFolder::Release )
        CMyDocsFolder::Release(v8);
      else
        v7();
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
