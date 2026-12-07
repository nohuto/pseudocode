/*
 * XREFs of ?PrepareAcesForACL@CDacl@ATL@@EEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAAEAV01@AEAV01@@Z
 *     ??A?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@1@_K@Z
 *     ?Order@CAccessAce@CDacl@ATL@@SAHAEBV123@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CDacl::PrepareAcesForACL(ATL::CDacl *this)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rbp
  struct ATL::CDacl::CAccessAce *v4; // rcx
  unsigned __int64 i; // rax
  unsigned __int64 v6; // rsi
  _QWORD *v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r12
  const struct ATL::CDacl::CAccessAce **v10; // rax
  _QWORD *v11; // rdi
  __int64 (__fastcall ****v12)(_QWORD, __int64); // rax
  __int64 (__fastcall ****v13)(_QWORD, __int64); // rax
  struct ATL::CDacl::CAccessAce *v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = 1LL;
  v3 = *((_QWORD *)this + 4);
  v4 = 0LL;
  v14 = 0LL;
  if ( v3 <= 4 )
  {
    goto LABEL_16;
  }
  for ( i = 4LL; i < v3; i += 2 * i + 1 )
  {
    v2 = i;
  }
  if ( v2 )
  {
LABEL_16:
    do
    {
      v6 = v2 - 1;
      if ( v2 - 1 < v3 )
      {
        do
        {
          v7 = (_QWORD *)ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                           (_QWORD *)this + 3,
                           v6);
          ATL::CAutoPtr<ATL::CDacl::CAccessAce>::operator=((__int64 (__fastcall ****)(_QWORD, __int64))&v14, v7);
          v8 = v6;
          if ( v6 >= v2 )
          {
            do
            {
              v9 = v8 - v2;
              v10 = (const struct ATL::CDacl::CAccessAce **)ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                                                              (_QWORD *)this + 3,
                                                              v8 - v2);
              if ( (unsigned int)ATL::CDacl::CAccessAce::Order(*v10, v14) != -1 )
              {
                break;
              }
              v11 = (_QWORD *)ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                                (_QWORD *)this + 3,
                                v8 - v2);
              v12 = (__int64 (__fastcall ****)(_QWORD, __int64))ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                                                                  (_QWORD *)this + 3,
                                                                  v8);
              ATL::CAutoPtr<ATL::CDacl::CAccessAce>::operator=(v12, v11);
              v8 -= v2;
            }
            while ( v9 >= v2 );
          }
          v13 = (__int64 (__fastcall ****)(_QWORD, __int64))ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                                                              (_QWORD *)this + 3,
                                                              v8);
          ATL::CAutoPtr<ATL::CDacl::CAccessAce>::operator=(v13, &v14);
          ++v6;
        }
        while ( v6 < v3 );
        v4 = v14;
      }
      v2 /= 3uLL;
    }
    while ( v2 );
  }
  if ( v4 )
  {
    (**(void (__fastcall ***)(struct ATL::CDacl::CAccessAce *, __int64))v4)(v4, 1LL);
  }
}
