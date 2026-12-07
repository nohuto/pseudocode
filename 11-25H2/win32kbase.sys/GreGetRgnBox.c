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
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  OBJECT *v6; // rcx
  unsigned int v7; // edi
  OBJECT *v9; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v10[5]; // [rsp+28h] [rbp-40h] BYREF
  int v11; // [rsp+50h] [rbp-18h]

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v9, a1, 1, 0);
  v6 = v9;
  if ( a2 && v9 )
  {
    *(_OWORD *)a2 = *(_OWORD *)((char *)v9 + 52);
    v7 = RGNOBJ::iComplexity((RGNOBJ *)&v9);
    if ( v7 == 1 )
    {
      *(_DWORD *)a2 = 0;
      *(_DWORD *)(a2 + 4) = 0;
      *(_DWORD *)(a2 + 8) = 0;
      *(_DWORD *)(a2 + 12) = 0;
    }
    v6 = v9;
  }
  else
  {
    v7 = 0;
  }
  if ( !v11 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v9, v3, v4, v5);
    v6 = v9;
  }
  if ( v6 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v6, v3, v4, v5);
  }
  PopThreadGuardedObject(v10);
  return v7;
}
