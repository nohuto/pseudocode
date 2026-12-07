/*
 * XREFs of ?AllocateSharedSection@@YAJKPEAPEAX00@Z
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 * Callees:
 *     ??0SectionObj@Gre@@QEAA@PEAXPEAT_LARGE_INTEGER@@_NPEAPEAX@Z
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_KPEAT_LARGE_INTEGER@@@Z
 */

__int64 __fastcall AllocateSharedSection(unsigned int a1, void **a2, void **a3, void **a4)
{
  __int64 v4; // rsi
  unsigned int v8; // ebx
  void *v9; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  void *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  void *v21; // [rsp+38h] [rbp-39h] BYREF
  LARGE_INTEGER v22; // [rsp+40h] [rbp-31h] BYREF
  __int64 v23; // [rsp+48h] [rbp-29h] BYREF
  __int64 v24; // [rsp+50h] [rbp-21h]
  __int128 v25; // [rsp+58h] [rbp-19h]
  __int64 v26; // [rsp+68h] [rbp-9h]
  int v27; // [rsp+70h] [rbp-1h]
  __int64 v28; // [rsp+78h] [rbp+7h] BYREF
  __int64 v29; // [rsp+80h] [rbp+Fh]
  __int128 v30; // [rsp+88h] [rbp+17h]
  __int64 v31; // [rsp+98h] [rbp+27h]
  int v32; // [rsp+A0h] [rbp+2Fh]
  union _LARGE_INTEGER v33; // [rsp+A8h] [rbp+37h] BYREF

  v4 = a1;
  v33.QuadPart = a1;
  v8 = 0;
  Gre::SectionObj::SectionObj((Gre::SectionObj *)&v21, 0LL, &v33, 1u, 0LL);
  v9 = v21;
  if ( !v21 )
  {
    goto LABEL_2;
  }
  v23 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v27 = 5;
  v22.QuadPart = 0LL;
  v25 = 0LL;
  if ( !Gre::MapViewOfSectionObj::Map((__int64)&v23, v21, 1LL, v4, &v22) )
  {
    Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v23, v11, v12, v13);
LABEL_2:
    Gre::SectionObj::~SectionObj(&v21);
    return 3221225495LL;
  }
  v28 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  v32 = 5;
  v22.QuadPart = 0LL;
  v30 = 0LL;
  if ( Gre::MapViewOfSectionObj::Map((__int64)&v28, v9, 2LL, v4, &v22) )
  {
    v17 = (void *)v30;
    *a4 = (void *)v25;
    *a3 = v17;
    v21 = 0LL;
    *a2 = v9;
    v25 = 0uLL;
    v23 = 0LL;
    v24 = 0LL;
    v26 = 0LL;
    v27 = 5;
    v30 = 0uLL;
    v28 = 0LL;
    v29 = 0LL;
    v31 = 0LL;
    v32 = 5;
  }
  else
  {
    v8 = -1073741801;
  }
  Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v28, v14, v15, v16);
  Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v23, v18, v19, v20);
  Gre::SectionObj::~SectionObj(&v21);
  return v8;
}
