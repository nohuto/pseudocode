/*
 * XREFs of ?RegisterAnimateResource@CComposition@@QEAAJPEAUIAnimationResource@@@Z
 * Callers:
 *     ?RegisterAnimateResource@CBaseAnimation@@QEAAJXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CComposition::RegisterAnimateResource(CComposition *this, struct IAnimationResource *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  DWORD v4; // ebx
  unsigned int v6; // eax
  DWORD v7; // r9d
  struct IAnimationResource *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *((_DWORD *)this + 1486);
  v3 = v2 + 1;
  if ( v2 + 1 < v2 )
  {
    v4 = -2147024362;
    v6 = 181;
    v7 = -2147024362;
    goto LABEL_8;
  }
  v4 = 0;
  if ( v3 > *((_DWORD *)this + 1485) )
  {
    v4 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 5920, 8u, 1, &v8);
    v7 = v4;
    if ( (v4 & 0x80000000) == 0 )
    {
      return v4;
    }
    v6 = 192;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, v6, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x700u, 0LL);
    return v4;
  }
  *(_QWORD *)(*((_QWORD *)this + 740) + 8LL * v2) = a2;
  *((_DWORD *)this + 1486) = v3;
  return v4;
}
