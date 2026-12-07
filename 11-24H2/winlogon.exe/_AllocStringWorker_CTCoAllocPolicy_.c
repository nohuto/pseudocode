/*
 * XREFs of ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 * Callers:
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall _AllocStringWorker<CTCoAllocPolicy>(
        SIZE_T a1,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int16 **a6)
{
  unsigned __int16 **v6; // rdi
  size_t v7; // rbp
  unsigned int v8; // ebx
  int v11; // eax
  unsigned __int16 *v12; // rax
  size_t v14; // [rsp+20h] [rbp-38h]
  SIZE_T cb; // [rsp+60h] [rbp+8h] BYREF

  cb = a1;
  v6 = a6;
  v7 = a4 + 1;
  v8 = 0;
  *a6 = 0LL;
  if ( a4 + 1 < a4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    *v6 = 0LL;
    cb = 0LL;
    v11 = ULongLongMult(a4 + 1, a2, &cb);
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
    else
    {
      v12 = (unsigned __int16 *)CoTaskMemAlloc(cb);
      *v6 = v12;
      if ( v12 )
      {
        StringCchCopyNExW(v12, v7, a3, a4, v14);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v8;
}
