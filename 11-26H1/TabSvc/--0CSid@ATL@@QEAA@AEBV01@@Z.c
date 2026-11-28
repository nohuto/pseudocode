/*
 * XREFs of ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x18000E510
 * Callers:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x18000DFD0 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180014C74 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800152BC (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     memcpy_s @ 0x180030118 (memcpy_s.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x1800327AC (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
ATL::CSid *__fastcall ATL::CSid::CSid(ATL::CSid *this, const struct ATL::CSid *a2)
{
  char *v4; // rbp
  char *v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, __int64); // rax
  char *v7; // rbp
  char *v8; // rbx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, __int64); // rax
  char *v10; // rbp
  char *v11; // rbx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, __int64); // rax
  DWORD LengthSid; // eax
  _DWORD *v15; // r14
  __int64 v16; // rax
  _DWORD *v17; // r14
  __int64 v18; // rax
  _DWORD *v19; // r14
  __int64 v20; // rax
  int Error; // eax

  *(_QWORD *)this = &ATL::CSid::`vftable';
  *((_BYTE *)this + 76) = *((_BYTE *)a2 + 76);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  v4 = (char *)*((_QWORD *)a2 + 11);
  v5 = v4 - 24;
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v4 - 3)
                                                                                            + 32LL))(*((_QWORD *)v4 - 3));
  if ( *((int *)v4 - 2) >= 0 && v6 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v5 + 4);
  }
  else
  {
    v15 = v5 + 8;
    v16 = (**v6)(v6, *((unsigned int *)v5 + 2), 2LL);
    v5 = (char *)v16;
    if ( !v16 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
    *(_DWORD *)(v16 + 8) = *v15;
    memcpy_s((void *const)(v16 + 24), 2LL * (*v15 + 1), v4, 2LL * (*v15 + 1));
  }
  *((_QWORD *)this + 11) = v5 + 24;
  v7 = (char *)*((_QWORD *)a2 + 12);
  v8 = v7 - 24;
  v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7 - 3)
                                                                                            + 32LL))(*((_QWORD *)v7 - 3));
  if ( *((int *)v7 - 2) >= 0 && v9 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v8 + 4);
  }
  else
  {
    v17 = v8 + 8;
    v18 = (**v9)(v9, *((unsigned int *)v8 + 2), 2LL);
    v8 = (char *)v18;
    if ( !v18 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
    *(_DWORD *)(v18 + 8) = *v17;
    memcpy_s((void *const)(v18 + 24), 2LL * (*v17 + 1), v7, 2LL * (*v17 + 1));
  }
  *((_QWORD *)this + 12) = v8 + 24;
  v10 = (char *)*((_QWORD *)a2 + 13);
  v11 = v10 - 24;
  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v10 - 3)
                                                                                             + 32LL))(*((_QWORD *)v10 - 3));
  if ( *((int *)v10 - 2) >= 0 && v12 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v11 + 4);
  }
  else
  {
    v19 = v11 + 8;
    v20 = (**v12)(v12, *((unsigned int *)v11 + 2), 2LL);
    v11 = (char *)v20;
    if ( !v20 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
    *(_DWORD *)(v20 + 8) = *v19;
    memcpy_s((void *const)(v20 + 24), 2LL * (*v19 + 1), v10, 2LL * (*v19 + 1));
  }
  *((_QWORD *)this + 13) = v11 + 24;
  *((_QWORD *)this + 14) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  if ( *((_BYTE *)a2 + 76) )
  {
    if ( !IsValidSid((char *)a2 + 8) )
      ATL::AtlThrowImpl(-2147024809);
    LengthSid = GetLengthSid((char *)a2 + 8);
    if ( !CopySid(LengthSid, (char *)this + 8, (char *)a2 + 8) )
    {
      Error = ATL::AtlHresultFromLastError();
      ATL::AtlThrowImpl(Error);
    }
  }
  return this;
}
