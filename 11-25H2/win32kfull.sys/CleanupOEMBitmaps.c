/*
 * XREFs of CleanupOEMBitmaps
 * Callers:
 *     CreateBitmapStrip
 * Callees:
 *     <none>
 */

__int64 __fastcall CleanupOEMBitmaps(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rdi

  for ( i = 0LL; i < 13680; i += 760LL )
  {
    result = W32GetUserSessionState(a1, a2);
    v4 = *(_QWORD *)(result + 21056);
    v5 = *(_QWORD *)(v4 + i + 9096);
    if ( v5 )
    {
      GreSetBitmapOwner(*(_QWORD *)(v4 + i + 9096), 2147483650LL);
      result = GreDeleteObject(v5);
      *(_QWORD *)(v4 + i + 9096) = 0LL;
    }
  }
  return result;
}
