/*
 * XREFs of ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?ProcessSetBindingBroken@CNaturalAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 * Callees:
 *     ??8CExpressionValue@@QEBA_NAEBV0@@Z
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     ?LogSetOutputValue@CBaseExpression@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOutputValueOnTarget@CBaseExpression@@IEAAJXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CBaseExpression::SetOutputValue(
        CBaseExpression *this,
        const struct CExpressionValue *a2,
        __int64 a3,
        const char *a4)
{
  bool v4; // si
  CBaseExpression *v6; // rdi
  bool v8; // al
  signed __int32 v9; // eax
  unsigned __int32 v10; // ebx
  HANDLE EventW; // rbx
  signed __int32 v12; // eax
  unsigned __int32 v13; // ebx
  WCHAR Name[64]; // [rsp+30h] [rbp-98h] BYREF

  v4 = 0;
  v6 = this;
  if ( *((_DWORD *)a2 + 16) != *((_DWORD *)this + 38) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x257u, 0LL);
    return 2147942487LL;
  }
  if ( *((_DWORD *)this + 55) )
  {
    v8 = CExpressionValue::operator==((__int64)this + 80, (__int64)a2, a3, a4);
    this = v6;
    v4 = !v8;
  }
  CExpressionValue::CopyFrom((CBaseExpression *)((char *)this + 80), a2, a3, a4);
  if ( v4 )
  {
    CBaseExpression::LogSetOutputValue(v6);
    v9 = StringCchPrintfW(Name, 60LL, L"DwmExpression_SetValue_%d", *((unsigned int *)v6 + 55));
    v10 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x278u, 0LL);
      return v10;
    }
    EventW = CreateEventW(0LL, 1, 0, Name);
    SetEvent(EventW);
    CloseHandle(EventW);
  }
  if ( (*((_BYTE *)v6 + 216) & 3) != 3 )
  {
    return 0LL;
  }
  v12 = CBaseExpression::SetOutputValueOnTarget(v6);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x288u, 0LL);
  return v13;
}
