/*
 * XREFs of ?Release@CRegion@@UEBAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 */

__int64 __fastcall CRegion::Release(volatile signed __int32 *P, struct REGION_CORE *a2)
{
  unsigned __int32 v3; // edi
  Win32kRS *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = _InterlockedDecrement(P + 2);
  if ( !v3 && P )
  {
    *(_QWORD *)P = &CRegion::`vftable';
    v5 = (Win32kRS *)*((_QWORD *)P + 2);
    if ( v5 )
    {
      RGNCOREOBJ::vDeleteRGNCOREOBJ(&v5, a2);
      *((_QWORD *)P + 2) = 0LL;
    }
    *((_DWORD *)P + 3) = 0;
    ExFreePoolWithTag((PVOID)P, 0);
  }
  return v3;
}
