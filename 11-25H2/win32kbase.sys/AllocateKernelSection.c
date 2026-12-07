/*
 * XREFs of ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 * Callees:
 *     ??0SectionObj@Gre@@QEAA@PEAXPEAT_LARGE_INTEGER@@_NPEAPEAX@Z
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_KPEAT_LARGE_INTEGER@@@Z
 */

__int64 __fastcall AllocateKernelSection(unsigned int a1, __int64 a2, void **a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rsi
  void *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  union _LARGE_INTEGER v12; // [rsp+30h] [rbp-40h] BYREF
  LARGE_INTEGER v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp-10h]
  int v18; // [rsp+68h] [rbp-8h]
  void *v19; // [rsp+A8h] [rbp+38h] BYREF

  v3 = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v6 = a1;
  v12.QuadPart = a1 + 16LL;
  Gre::SectionObj::SectionObj((Gre::SectionObj *)&v19, 0LL, &v12, 1u, 0LL);
  v7 = v19;
  if ( v19 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v17 = 0LL;
    v18 = 5;
    v13.QuadPart = 0LL;
    v16 = 0LL;
    if ( Gre::MapViewOfSectionObj::Map((__int64)&v14, v19, 3LL, v6, &v13) )
    {
      v11 = v16;
      v16 = 0uLL;
      v14 = 0LL;
      v15 = 0LL;
      v17 = 0LL;
      v18 = 5;
      *(_DWORD *)(v11 + 8) = 1835166535;
      *(_QWORD *)v11 = v7;
      *a3 = (void *)(v11 + 16);
      v19 = 0LL;
    }
    else
    {
      v3 = -1073741801;
    }
    Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v14, v8, v9, v10);
    Gre::SectionObj::~SectionObj(&v19);
    return v3;
  }
  else
  {
    Gre::SectionObj::~SectionObj(&v19);
    return 3221225495LL;
  }
}
