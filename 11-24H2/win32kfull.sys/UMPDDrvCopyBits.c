/*
 * XREFs of ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?BackPropagateSmallBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?bPrepareBitmapsForClient@UMPDOBJ@@QEAAHPEAPEAU_SURFOBJ@@0@Z
 *     ?bThunkLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00PEAPEAX11111PEAH22222PEAK@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 *     ?RestoreBitmaps@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@00PEAX11111HHHHHH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     Feature_2705031480__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

_BOOL8 __fastcall UMPDDrvCopyBits(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _POINTL *a6)
{
  struct _XLATEOBJ *v7; // rdi
  int v8; // esi
  int v9; // r15d
  int v10; // r13d
  void *v11; // r14
  UMPDOBJ *v12; // rcx
  UMPDOBJ *v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // eax
  BOOL v16; // edi
  size_t Size; // [rsp+20h] [rbp-F0h]
  unsigned int v19; // [rsp+90h] [rbp-80h] BYREF
  int v20; // [rsp+94h] [rbp-7Ch] BYREF
  int v21; // [rsp+98h] [rbp-78h] BYREF
  int v22; // [rsp+9Ch] [rbp-74h] BYREF
  int v23; // [rsp+A0h] [rbp-70h] BYREF
  struct _SURFOBJ *v24; // [rsp+A8h] [rbp-68h] BYREF
  void *v25; // [rsp+B0h] [rbp-60h] BYREF
  void *v26; // [rsp+B8h] [rbp-58h] BYREF
  void *v27; // [rsp+C0h] [rbp-50h] BYREF
  void *v28; // [rsp+C8h] [rbp-48h] BYREF
  UMPDOBJ *v29; // [rsp+D0h] [rbp-40h] BYREF
  struct _XLATEOBJ *v30; // [rsp+D8h] [rbp-38h]
  struct _CLIPOBJ *v31; // [rsp+E0h] [rbp-30h]
  struct _RECTL *v32; // [rsp+E8h] [rbp-28h]
  struct _POINTL *v33; // [rsp+F0h] [rbp-20h]
  _DWORD v34[4]; // [rsp+100h] [rbp-10h] BYREF
  __int64 v35; // [rsp+110h] [rbp+0h]
  struct _SURFOBJ *v36; // [rsp+118h] [rbp+8h] BYREF
  struct _SURFOBJ *v37; // [rsp+120h] [rbp+10h] BYREF
  void *v38; // [rsp+128h] [rbp+18h] BYREF
  struct _XLATEOBJ *v39; // [rsp+130h] [rbp+20h] BYREF
  void *v40; // [rsp+138h] [rbp+28h] BYREF
  void *v41; // [rsp+140h] [rbp+30h] BYREF

  v32 = a5;
  v33 = a6;
  v7 = a4;
  v30 = a4;
  v8 = 0;
  v31 = a3;
  v9 = 0;
  v24 = a2;
  v10 = 0;
  v19 = 1;
  v20 = 0;
  v23 = 0;
  v21 = 0;
  v22 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v29);
  v25 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v11 = 0LL;
  v26 = 0LL;
  memset_0(v34, 0, 0x48uLL);
  v13 = v29;
  if ( !v29 || !(unsigned int)UMPDOBJ::bPrepareBitmapsForClient(v12, &v24, 0LL) )
  {
    v16 = 0;
    goto LABEL_27;
  }
  if ( !*((_BYTE *)v13 + 456) )
  {
    goto LABEL_9;
  }
  if ( v7 )
  {
    v14 = ((4 * v7->cEntries + 7) & 0xFFFFFFF8) + 152;
  }
  else
  {
    v14 = 128;
  }
  v19 = v14;
  v15 = UMPDOBJ::bThunkLargeBitmaps(
          v13,
          a1,
          v24,
          0LL,
          &v25,
          &v28,
          &v27,
          &v26,
          0LL,
          0LL,
          &v20,
          &v21,
          &v23,
          &v22,
          0LL,
          0LL,
          &v19);
  v8 = v20;
  v16 = v15;
  v9 = v21;
  v10 = v22;
  v11 = v25;
  v19 = v15;
  if ( v15 )
  {
    v7 = v30;
LABEL_9:
    v34[1] = 19;
    LOBYTE(v34[0]) = 0;
    v35 = *(_QWORD *)v13;
    v37 = v24;
    v38 = v31;
    v40 = v32;
    v41 = v33;
    v36 = a1;
    v39 = v7;
    v16 = 0;
    if ( (unsigned int)UMPDOBJ::pso(v13, (UMPDOBJ *)((char *)v13 + 80), &v36) )
    {
      if ( (unsigned int)UMPDOBJ::pso(v13, (UMPDOBJ *)((char *)v13 + 96), &v37) )
      {
        if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(v13, (UMPDOBJ *)((char *)v13 + 128), (const void **)&v38, 0x18u, 0LL) )
        {
          if ( (unsigned int)UMPDOBJ::pxlo(v13, &v39) )
          {
            if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v13, (const void **)&v40, 0x10u) )
            {
              if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v13, (const void **)&v41, 8u) )
              {
                LODWORD(Size) = 4;
                if ( (unsigned int)UMPDOBJ::Thunk(v13, v34, 0x48u, &v19, Size) != -1 )
                {
                  if ( v19 )
                  {
                    v16 = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( *((_BYTE *)v13 + 456) )
  {
    if ( !(unsigned int)Feature_2705031480__private_IsEnabledDeviceUsageNoInline() || v16 )
    {
      if ( v9 )
      {
        UMPDOBJ::BackPropagateLargeBitmapBits(v13, a1, v11, v8);
      }
      else
      {
        UMPDOBJ::BackPropagateSmallBitmapBits((char **)v13, a1, v11, v8);
      }
    }
    UMPDOBJ::RestoreBitmaps(
      v13,
      (unsigned __int64)a1,
      (unsigned __int64)v24,
      0LL,
      v11,
      v28,
      v27,
      v26,
      0LL,
      0LL,
      v8,
      v9,
      v23,
      v10,
      0,
      0);
  }
LABEL_27:
  XUMPDOBJ::~XUMPDOBJ((char ***)&v29);
  return v16;
}
