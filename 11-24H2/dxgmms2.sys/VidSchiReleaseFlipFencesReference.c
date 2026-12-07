/*
 * XREFs of ?VidSchiReleaseFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 * Callers:
 *     VidSchiCompleteFlipEntry
 * Callees:
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     VidSchiReleaseSyncObjectReference
 */

void __fastcall VidSchiReleaseFlipFencesReference(
        struct _VIDSCH_GLOBAL *a1,
        struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // r9d
  bool v5; // zf
  unsigned int v7; // r8d
  int v8; // r10d
  int v9; // eax
  char v10; // dl
  char v11; // cl
  int v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // r14d
  __int64 v15; // rdi
  void *v16; // rcx
  void *v17; // rcx
  _QWORD v18[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+30h] [rbp-20h]
  unsigned int v20; // [rsp+34h] [rbp-1Ch]
  int v21; // [rsp+38h] [rbp-18h]
  unsigned int v22; // [rsp+3Ch] [rbp-14h]
  unsigned int v23; // [rsp+40h] [rbp-10h]

  v2 = *(_DWORD *)a2;
  v3 = *(_DWORD *)a2;
  v18[0] = a1;
  v4 = v3 & 0x3FF;
  v18[1] = a2;
  v5 = *((_BYTE *)a1 + 156) == 0;
  v19 = v4;
  if ( v5 )
  {
    v7 = 0;
  }
  else
  {
    v7 = (v2 >> 10) & 0x3FF;
  }
  v8 = 0;
  v20 = v7;
  v5 = !_BitScanForward((unsigned int *)&v9, v4);
  v10 = -1;
  v21 = 0;
  v11 = -1;
  if ( !v5 )
  {
    v11 = v9;
  }
  v5 = !_BitScanForward((unsigned int *)&v12, v7);
  v13 = v11;
  v22 = v11;
  if ( !v5 )
  {
    v10 = v12;
  }
  v14 = v10;
  v23 = v10;
  while ( v4 || v7 )
  {
    v15 = v8 * ((8 * *((_DWORD *)a2 + 2) + 231) & 0xFFFFFFF8);
    v16 = *(void **)((char *)a2 + v15 + 208);
    if ( v16 )
    {
      VidSchiReleaseSyncObjectReference(v16);
      *(_QWORD *)((char *)a2 + v15 + 208) = 0LL;
    }
    v17 = *(void **)((char *)a2 + v15 + 224);
    if ( v17 )
    {
      if ( v13 < v14 )
      {
        VidSchiReleaseSyncObjectReference(v17);
        *(_QWORD *)((char *)a2 + v15 + 224) = 0LL;
      }
    }
    VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v18);
    v7 = v20;
    v14 = v23;
    v13 = v22;
    v8 = v21;
    v4 = v19;
  }
}
