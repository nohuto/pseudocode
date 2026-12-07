/*
 * XREFs of ?GrepSelectBrush@@YAPEAUHBRUSH__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreDCSelectBrush
 *     HmgPentryFromPobj
 */

__int64 __fastcall GrepSelectBrush(struct XDCOBJ *a1, struct HOBJ__ *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx

  v4 = 0LL;
  if ( (_DWORD)a3 || (*(_DWORD *)(HmgPentryFromPobj(*(_DWORD **)a1) + 8) & 0xFFFFFFFE) != 0 )
  {
    return GreDCSelectBrush(*(_QWORD *)a1, a2, a3, a4);
  }
  return v4;
}
