/*
 * XREFs of GreGetRgnBox
 * Callers:
 *     NtGdiGetRgnBox
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreGetRgnBox(__int64 a1, __int64 a2)
{
  OBJECT *v3; // rcx
  unsigned int v4; // edi
  OBJECT *v6; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[5]; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v6, a1, 1, 0);
  v3 = v6;
  if ( a2 && v6 )
  {
    *(_OWORD *)a2 = *(_OWORD *)((char *)v6 + 52);
    v4 = RGNOBJ::iComplexity((RGNOBJ *)&v6);
    if ( v4 == 1 )
    {
      *(_DWORD *)a2 = 0;
      *(_DWORD *)(a2 + 4) = 0;
      *(_DWORD *)(a2 + 8) = 0;
      *(_DWORD *)(a2 + 12) = 0;
    }
    v3 = v6;
  }
  else
  {
    v4 = 0;
  }
  if ( !v8 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v6);
    v3 = v6;
  }
  if ( v3 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v3);
  }
  PopThreadGuardedObject(v7);
  return v4;
}
