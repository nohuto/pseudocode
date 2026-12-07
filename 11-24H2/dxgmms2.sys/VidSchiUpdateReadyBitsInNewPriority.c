/*
 * XREFs of ?VidSchiUpdateReadyBitsInNewPriority@@YAXPEAU_VIDSCH_NODE@@PEAU_VIDSCH_CONTEXT@@@Z
 * Callers:
 *     VidSchiSetPriorityContext
 * Callees:
 *     <none>
 */

void __fastcall VidSchiUpdateReadyBitsInNewPriority(struct _VIDSCH_NODE *a1, struct _VIDSCH_CONTEXT *a2)
{
  _RTL_BITMAP_EX *v2; // r9
  __int64 v4; // rcx
  ULONG64 v6; // rdx

  v2 = (_RTL_BITMAP_EX *)*((_QWORD *)a1 + 3);
  v4 = *((unsigned int *)a2 + 103);
  if ( *((struct _VIDSCH_NODE **)a1 + 2 * v4 + 274) == (struct _VIDSCH_NODE *)((char *)a1 + 16 * v4 + 2192) )
  {
    *((_DWORD *)a1 + 474) |= 1 << v4;
    v6 = *((unsigned __int16 *)a1 + 2);
    if ( !_bittest64((const signed __int64 *)v2[34].Buffer, v6)
      && ((-1 << *((_DWORD *)a2 + 103)) & *((_DWORD *)a1 + 475)) == 0
      && !*((_DWORD *)a1 + 759) )
    {
      RtlSetBitEx(v2 + 34, v6);
    }
  }
}
