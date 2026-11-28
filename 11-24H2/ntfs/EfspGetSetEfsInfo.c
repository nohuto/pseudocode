/*
 * XREFs of EfspGetSetEfsInfo @ 0x140281090
 * Callers:
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x14014E7A0 (EfsGetFileAndStreamTransition.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x14012DBC8 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x14012DD7C (EfspLocateStreamTransitionMetadata.c)
 */

__int64 __fastcall EfspGetSetEfsInfo(unsigned __int16 *Src, size_t Size, int a3, char a4, _DWORD *a5, int a6)
{
  __int64 v7; // rcx
  unsigned int v9; // r15d
  unsigned int SetEfsStreamTransitionMetadata; // ebx
  __int64 v11; // r9
  __int64 v12; // r10
  int v13; // r8d
  int v14; // r9d
  _DWORD *v15; // rax
  int v16; // ecx
  _DWORD *v17; // rax
  _DWORD *v18; // rcx
  _DWORD *v19; // rcx
  __int64 v20; // r14
  _DWORD *v21; // rcx
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  __int64 v24; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+38h] BYREF

  v23 = 0LL;
  v7 = 0LL;
  v25 = 0;
  v24 = 0LL;
  v9 = Size;
  SetEfsStreamTransitionMetadata = 0;
  v11 = 0LL;
  v12 = 0LL;
  if ( (unsigned int)Size < 0x20 )
  {
    SetEfsStreamTransitionMetadata = -1073739509;
    v13 = 6126;
    v14 = -1073739509;
LABEL_69:
    EfspTraceLogAssert(v7, 6, v13, v14);
    return SetEfsStreamTransitionMetadata;
  }
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
      {
        v14 = -1073741820;
        v13 = 6133;
LABEL_68:
        SetEfsStreamTransitionMetadata = v14;
        goto LABEL_69;
      }
      v15 = a5;
      if ( !a4 )
      {
        *(_DWORD *)Src = *a5;
        return SetEfsStreamTransitionMetadata;
      }
      v16 = *(_DWORD *)Src;
      goto LABEL_8;
    case 3:
      if ( a6 != 8 )
      {
        v14 = -1073741820;
        v13 = 6146;
        goto LABEL_68;
      }
      if ( a4 )
      {
        v14 = -1073741637;
        v13 = 6163;
        goto LABEL_68;
      }
      Src[6] = *(_WORD *)a5 | 0x8000;
      return SetEfsStreamTransitionMetadata;
    case 9:
      if ( a6 != 2 )
      {
        v14 = -1073741820;
        v13 = 6182;
        goto LABEL_68;
      }
      if ( !a4 )
      {
        v14 = -1073741637;
        v13 = 6195;
        goto LABEL_68;
      }
      v7 = Src[6];
      if ( (v7 & 0x8000u) == 0LL )
      {
        v14 = -1073741637;
        v13 = 6189;
        goto LABEL_68;
      }
      *(_WORD *)a5 = v7 & 0x7FFF;
      return SetEfsStreamTransitionMetadata;
    case 4:
      if ( a6 != 16 )
      {
        v14 = -1073741820;
        v13 = 6201;
        goto LABEL_68;
      }
      if ( a4 )
      {
        *(_OWORD *)a5 = *((_OWORD *)Src + 1);
        return SetEfsStreamTransitionMetadata;
      }
      v13 = 6214;
LABEL_67:
      v14 = -1073741811;
      goto LABEL_68;
    case 5:
      if ( a6 != 4 )
      {
        v14 = -1073741820;
        v13 = 6221;
        goto LABEL_68;
      }
      v15 = a5;
      if ( !a4 )
      {
        *((_DWORD *)Src + 1) = *a5;
        return SetEfsStreamTransitionMetadata;
      }
      v16 = *((_DWORD *)Src + 1);
LABEL_8:
      *v15 = v16;
      return SetEfsStreamTransitionMetadata;
    case 6:
      if ( a6 != 32 )
      {
        v14 = -1073741820;
        v13 = 6234;
        goto LABEL_68;
      }
      v17 = a5;
      if ( a4 )
      {
        *(_OWORD *)a5 = *(_OWORD *)Src;
        *((_OWORD *)v17 + 1) = *((_OWORD *)Src + 1);
      }
      else
      {
        *(_OWORD *)Src = *(_OWORD *)a5;
        *((_OWORD *)Src + 1) = *((_OWORD *)v17 + 1);
      }
      return SetEfsStreamTransitionMetadata;
    case 7:
      if ( a6 != 8 )
      {
        v14 = -1073741820;
        v13 = 6251;
        goto LABEL_68;
      }
      if ( a4 )
      {
        v18 = a5;
        *a5 = 16;
        v18[1] = *(_DWORD *)Src;
        return SetEfsStreamTransitionMetadata;
      }
      v13 = 6273;
      goto LABEL_67;
    case 8:
      v14 = -1073741637;
      v13 = 6282;
      goto LABEL_68;
    case 11:
      if ( a6 != 8 )
      {
        v14 = -1073741820;
        v13 = 6287;
        goto LABEL_68;
      }
      v19 = a5;
      if ( a4 )
      {
        *a5 = *((_DWORD *)Src + 1);
        *((_BYTE *)v19 + 4) = *((_BYTE *)Src + 14);
      }
      else
      {
        *((_DWORD *)Src + 1) = *a5;
        *((_BYTE *)Src + 14) = *((_BYTE *)v19 + 4);
      }
      return SetEfsStreamTransitionMetadata;
  }
  if ( a3 != 10 )
  {
    v13 = 6361;
    goto LABEL_67;
  }
  if ( a6 != 48 )
  {
    v14 = -1073741820;
    v13 = 6304;
    goto LABEL_68;
  }
  v20 = (__int64)a5;
  if ( a4 || (*a5 & 1) != 0 )
  {
    SetEfsStreamTransitionMetadata = EfspLocateStreamTransitionMetadata((__int64)Src, Size, &v23, &v24, &v25);
    if ( (SetEfsStreamTransitionMetadata & 0x80000000) != 0 )
      return SetEfsStreamTransitionMetadata;
    v11 = v23;
    LODWORD(v7) = v25;
    v12 = v24;
  }
  SetEfsStreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v9, 0x20u, v11, v12, v7, a4, v20);
  if ( (SetEfsStreamTransitionMetadata & 0x80000000) == 0 )
  {
    v21 = *(_DWORD **)(v20 + 32);
    if ( v21 )
      *v21 = *(_DWORD *)(v20 + 40);
  }
  return SetEfsStreamTransitionMetadata;
}
