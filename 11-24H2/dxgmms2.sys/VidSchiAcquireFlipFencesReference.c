/*
 * XREFs of ?VidSchiAcquireFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 * Callers:
 *     VidSchSubmitCommand
 *     VidSchSubmitCommandToHwQueue
 * Callees:
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 */

void __fastcall VidSchiAcquireFlipFencesReference(
        struct _VIDSCH_GLOBAL *a1,
        struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // r9d
  bool v5; // zf
  struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *v6; // r10
  unsigned int v7; // r8d
  int v8; // r11d
  int v9; // eax
  char v10; // dl
  char v11; // cl
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD v16[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-20h]
  unsigned int v18; // [rsp+34h] [rbp-1Ch]
  int v19; // [rsp+38h] [rbp-18h]
  int v20; // [rsp+3Ch] [rbp-14h]
  int v21; // [rsp+40h] [rbp-10h]

  v2 = *(_DWORD *)a2;
  v3 = *(_DWORD *)a2;
  v16[0] = a1;
  v4 = v3 & 0x3FF;
  v16[1] = a2;
  v5 = *((_BYTE *)a1 + 156) == 0;
  v6 = a2;
  v17 = v4;
  if ( v5 )
  {
    v7 = 0;
  }
  else
  {
    v7 = (v2 >> 10) & 0x3FF;
  }
  v8 = 0;
  v18 = v7;
  v5 = !_BitScanForward((unsigned int *)&v9, v4);
  v10 = -1;
  v19 = 0;
  v11 = -1;
  if ( !v5 )
  {
    v11 = v9;
  }
  v20 = v11;
  v5 = !_BitScanForward((unsigned int *)&v12, v7);
  if ( !v5 )
  {
    v10 = v12;
  }
  v21 = v10;
  while ( v4 || v7 )
  {
    v13 = v8 * ((8 * *((_DWORD *)v6 + 2) + 231) & 0xFFFFFFF8);
    v14 = *(_QWORD *)((char *)v6 + v13 + 208);
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 36));
    }
    v15 = *(_QWORD *)((char *)v6 + v13 + 224);
    if ( v15 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 36));
    }
    VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v16);
    v7 = v18;
    v8 = v19;
    v4 = v17;
  }
}
