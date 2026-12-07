/*
 * XREFs of ?pxoFont@UMPDOBJ@@QEAAHPEAPEAU_XFORMOBJ@@@Z
 * Callers:
 *     ?GetFONTOBJXform@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU_FONTOBJ@@@Z
 * Callees:
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     Feature_4158285112__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall UMPDOBJ::pxoFont(UMPDOBJ *this, struct _XFORMOBJ **a2)
{
  struct _DDIOBJMAP *v5; // rsi
  int v6; // [rsp+48h] [rbp+10h] BYREF

  if ( !*a2 )
  {
    return 1LL;
  }
  v5 = (UMPDOBJ *)((char *)this + 304);
  if ( !(unsigned int)Feature_4158285112__private_IsEnabledDeviceUsageNoInline() )
  {
    return UMPDOBJ::ThunkDDIOBJ(this, v5, (const void **)a2, 4u, 0LL);
  }
  v6 = 0;
  return UMPDOBJ::ThunkDDIOBJ(this, v5, (const void **)a2, 4u, &v6);
}
