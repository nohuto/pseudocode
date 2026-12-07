/*
 * XREFs of ?ThunkBRUSHOBJ@UMPDOBJ@@QEAAHPEAU_DDIOBJMAP@@PEAPEAX@Z
 * Callers:
 *     ?pbo@UMPDOBJ@@QEAAHPEAPEAU_BRUSHOBJ@@@Z
 *     ?pboFill@UMPDOBJ@@QEAAHPEAPEAU_BRUSHOBJ@@@Z
 * Callees:
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 */

__int64 __fastcall UMPDOBJ::ThunkBRUSHOBJ(UMPDOBJ *this, struct _DDIOBJMAP *a2, const void **a3)
{
  _QWORD *v3; // r9
  int v5; // eax
  _DWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+44h] [rbp-14h]

  v3 = *a3;
  if ( !*a3 )
  {
    return 1LL;
  }
  v5 = *(_DWORD *)v3;
  v6[1] = 0;
  v9 = 0;
  v6[0] = v5;
  v7 = v3[1];
  v8 = *((_DWORD *)v3 + 4);
  return UMPDOBJ::ThunkDDIOBJ(this, a2, a3, 0x18u, v6);
}
