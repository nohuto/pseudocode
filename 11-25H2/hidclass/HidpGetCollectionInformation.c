/*
 * XREFs of HidpGetCollectionInformation @ 0x180012530
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoInitializeCollection @ 0x1800426E0 (HidpFdoInitializeCollection.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x18001E794 (TraceLoggingGetCollectionDescFailed.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpGetCollectionInformation(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 v4; // r10
  unsigned int v5; // eax
  __int64 v6; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  size_t v12; // r8
  char v13; // cl
  __int16 v14; // ax
  __int64 Src; // [rsp+20h] [rbp-18h] BYREF
  int v17; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a1 + 160);
  v5 = 0;
  v6 = 0LL;
  Src = 0LL;
  v17 = 0;
  if ( v4 )
  {
    while ( v5 < *(_DWORD *)(a1 + 168) )
    {
      if ( *(unsigned __int8 *)(v4 + 40LL * v5 + 4) == a2 )
      {
        v6 = v4 + 40LL * v5;
        if ( !v6 )
          break;
        goto LABEL_5;
      }
      ++v5;
    }
  }
  TraceLoggingGetCollectionDescFailed(a1, a2);
LABEL_5:
  if ( !v6 )
    return 3221225534LL;
  v10 = *(unsigned __int16 *)(v6 + 26);
  v11 = *a4;
  v12 = 12LL;
  LODWORD(Src) = v10;
  if ( v11 < 0xC )
    v12 = v11;
  v13 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL);
  HIWORD(Src) = *(_WORD *)(a1 + 108);
  LOWORD(v17) = *(_WORD *)(a1 + 110);
  v14 = *(_WORD *)(a1 + 112);
  BYTE4(Src) = v13;
  HIWORD(v17) = v14;
  memmove(a3, &Src, v12);
  *a4 = 12;
  return v11 < 0xC ? 0xC0000206 : 0;
}
