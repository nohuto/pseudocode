/*
 * XREFs of ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180230390
 * Callers:
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1802305C0 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     IUnknown_Set_0 @ 0x18000EB07 (IUnknown_Set_0.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x18022D36C (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x18022F6B4 (-GetSystemNormalization@@YAKXZ.c)
 *     GetEvalStateEx @ 0x180236024 (GetEvalStateEx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CConditionEvaluator::Initialize(
        CConditionEvaluator *this,
        const struct CONDITIONEVALINFO *a2,
        int a3)
{
  __int64 v5; // rcx
  HRESULT result; // eax
  __int64 v8; // rcx
  int v9; // edi
  char SystemNormalization; // al
  int v11; // ecx
  int v12; // eax
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v5 = *((_QWORD *)a2 + 1);
  if ( v5 )
  {
    if ( *((_DWORD *)a2 + 14) )
    {
      IUnknown_Set_0((IUnknown **)this + 2, *((IUnknown **)a2 + 1));
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 112LL))(v5, (char *)this + 16);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set_0((IUnknown **)this + 1, *(IUnknown **)a2);
  IUnknown_Set_0((IUnknown **)this + 4, *((IUnknown **)a2 + 3));
  IUnknown_Set_0((IUnknown **)this + 5, *((IUnknown **)a2 + 4));
  v8 = *((_QWORD *)this + 2);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 5);
  v13 = 0;
  if ( (int)GetEvalStateEx(v8, L"StartMenuCondition", &v13) < 0 || (v9 = 1, v13 != 1) )
    v9 = 0;
  SystemNormalization = GetSystemNormalization();
  v11 = ~SystemNormalization & 2 | 0x8030001;
  v12 = ~SystemNormalization & 2 | 0x30001;
  if ( !v9 )
    v12 = v11;
  *((_DWORD *)this + 18) = v12;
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
