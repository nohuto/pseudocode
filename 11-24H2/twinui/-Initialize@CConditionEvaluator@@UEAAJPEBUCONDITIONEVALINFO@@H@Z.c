/*
 * XREFs of ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180290C20
 * Callers:
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180290E60 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     GetEvalStateEx @ 0x1800D8320 (GetEvalStateEx.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x18028B790 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x18028F93C (-GetSystemNormalization@@YAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CConditionEvaluator::Initialize(
        CConditionEvaluator *this,
        const struct CONDITIONEVALINFO *a2,
        int a3)
{
  __int64 v5; // rcx
  HRESULT result; // eax
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  int v10; // edi
  char SystemNormalization; // al
  int v12; // ecx
  int v13; // eax
  LONG v14; // [rsp+48h] [rbp+10h] BYREF

  v5 = *((_QWORD *)a2 + 1);
  if ( v5 )
  {
    if ( *((_DWORD *)a2 + 14) )
    {
      IUnknown_Set((IUnknown **)this + 2, *((IUnknown **)a2 + 1));
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 112LL))(v5, (char *)this + 16);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set((IUnknown **)this + 1, *(IUnknown **)a2);
  IUnknown_Set((IUnknown **)this + 4, *((IUnknown **)a2 + 3));
  IUnknown_Set((IUnknown **)this + 5, *((IUnknown **)a2 + 4));
  v8 = *((_DWORD *)a2 + 4);
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v14 = 0;
  *((_DWORD *)this + 6) = v8;
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 5);
  if ( (int)GetEvalStateEx(v9, (__int64)L"StartMenuCondition", &v14) < 0 || (v10 = 1, v14 != 1) )
    v10 = 0;
  SystemNormalization = GetSystemNormalization();
  v12 = ~SystemNormalization & 2 | 0x8030001;
  v13 = ~SystemNormalization & 2 | 0x30001;
  if ( !v10 )
    v13 = v12;
  *((_DWORD *)this + 18) = v13;
  if ( !CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create((HDPA *)this + 10, 8)
    || !CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create((HDPA *)this + 11, 4) )
  {
    return -2147024882;
  }
  result = 0;
  if ( a3 )
    return PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)this + 6);
  return result;
}
