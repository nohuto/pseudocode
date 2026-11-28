/*
 * XREFs of ?Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1803CD920
 * Callers:
 *     ?Eval@CTaskConditionCombiner@@WBA@EAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1803CD9B0 (-Eval@CTaskConditionCombiner@@WBA@EAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x1800682DC (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CTaskConditionCombiner::Eval(
        CTaskConditionCombiner *this,
        enum tagCACHEDTASKCONDITION *a2,
        __int64 a3,
        int *a4)
{
  struct _DPA *v5; // rcx
  int v6; // edi
  __int64 result; // rax
  int pData; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+24h] [rbp-24h]
  unsigned int v11; // [rsp+28h] [rbp-20h]

  pData = *((_DWORD *)this + 6);
  v5 = (struct _DPA *)*((_QWORD *)this + 4);
  v6 = 0;
  v10 = pData;
  v11 = 0;
  DPA_EnumCallback(v5, CTaskConditionCombiner::s_DPAEvalConditionCB, &pData);
  if ( *((_DWORD *)this + 3) )
    LOBYTE(v6) = v10 == 0;
  else
    v6 = v10;
  result = v11;
  *a4 = v6;
  return result;
}
