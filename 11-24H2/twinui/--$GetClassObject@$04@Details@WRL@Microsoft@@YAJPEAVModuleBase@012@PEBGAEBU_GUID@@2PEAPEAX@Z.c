/*
 * XREFs of ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18011B58C
 * Callers:
 *     DllGetClassObject @ 0x1800635F0 (DllGetClassObject.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetClassObject<5>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v8; // r14
  _QWORD *v9; // rdi
  unsigned __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v8 = a5;
  *a5 = 0LL;
  v9 = (_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1) + 8);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  while ( (unsigned __int64)v9 < v10 )
  {
    if ( *v9 )
    {
      v11 = *(_QWORD **)(*v9 + 8LL);
      v12 = *v11 - *a3;
      if ( *v11 == *a3 )
        v12 = v11[1] - a3[1];
      if ( !v12 )
      {
        _mm_lfence();
        LODWORD(v14) = 5;
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD *))*v9)(&v14, *v9, a4, v8);
      }
    }
    ++v9;
  }
  return 2147746065LL;
}
