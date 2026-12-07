/*
 * XREFs of ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CLayerCallback@@UEAAKXZ
 */

__int64 __fastcall CLayerCallback_CreateInstance(struct CIconCache *a1, const struct _GUID *a2, void **a3)
{
  CLayerCallback *v5; // rax
  CLayerCallback *v6; // rbx
  unsigned int v7; // edi

  v5 = (CLayerCallback *)operator new(0x18uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CLayerCallback::`vftable';
    *((_QWORD *)v5 + 2) = a1;
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1 + 18);
    }
    v7 = QISearch(v5, &`CLayerCallback::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, a3);
    CLayerCallback::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
