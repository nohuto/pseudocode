/*
 * XREFs of ?WrapExistingResource@CResource@@SAJPEAUIDwmChannel@@W4Enum@DwmResourceType@@IPEAPEAV1@@Z
 * Callers:
 *     ?InitializeFromSharedHandle@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@PEAX_N@Z
 * Callees:
 *     ??0CResource@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?InitializeFromHandle@CResource@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CResource::WrapExistingResource(__int64 a1, __int64 a2, unsigned int a3, CBaseObject **a4)
{
  CResource *v7; // rax
  CResource *v8; // rax
  __int64 v9; // rdx
  CBaseObject *v10; // rdi
  signed __int32 v11; // eax
  unsigned int v12; // ebx

  v7 = (CResource *)DefaultHeap::AllocClear(0x20uLL);
  if ( v7 && (v8 = CResource::CResource(v7), (v10 = v8) != 0LL) )
  {
    v11 = CResource::InitializeFromHandle((__int64)v8, v9, a1, a3);
    v12 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x7Fu, 0LL);
      CBaseObject::Release(v10);
    }
    else
    {
      *a4 = v10;
    }
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x7Du, 0LL);
  }
  return v12;
}
