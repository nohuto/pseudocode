/*
 * XREFs of ?Create@CResource@@SAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@@Z
 * Callees:
 *     ??0CResource@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CResource@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CResource::Create(unsigned int a1, __int64 a2, CBaseObject **a3)
{
  CResource *v6; // rax
  CResource *v7; // rax
  CBaseObject *v8; // rbx
  __int64 result; // rax
  unsigned int v10; // edi

  *a3 = 0LL;
  v6 = (CResource *)DefaultHeap::AllocClear(0x20uLL);
  if ( v6 && (v7 = CResource::CResource(v6), (v8 = v7) != 0LL) )
  {
    result = CResource::Initialize((__int64)v7, a1, a2);
    v10 = result;
    if ( (int)result < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, result, 0x27u, 0LL);
      CBaseObject::Release(v8);
      return v10;
    }
    else
    {
      *a3 = v8;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x25u, 0LL);
    return 2147942414LL;
  }
  return result;
}
