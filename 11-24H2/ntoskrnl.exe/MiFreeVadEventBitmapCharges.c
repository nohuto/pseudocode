/*
 * XREFs of MiFreeVadEventBitmapCharges
 * Callers:
 *     MiFreeAweView
 *     MiFreeVadEventBitmap
 * Callees:
 *     PsReturnProcessNonPagedPoolQuota
 */

unsigned __int64 __fastcall MiFreeVadEventBitmapCharges(ULONG_PTR a1, __int64 a2)
{
  int v2; // eax
  unsigned __int64 v3; // r8

  v2 = *(_DWORD *)(a2 + 80);
  if ( (v2 & 0x40) != 0 )
  {
    v3 = *(_QWORD *)(a2 + 8);
  }
  else if ( v2 == 256 )
  {
    v3 = *(_QWORD *)(a2 + 56);
  }
  else
  {
    v3 = *(_QWORD *)(a2 + 16);
  }
  return PsReturnProcessNonPagedPoolQuota(a1, 8 * ((v3 >> 6) + ((v3 & 0x3F) != 0) + 11LL));
}
