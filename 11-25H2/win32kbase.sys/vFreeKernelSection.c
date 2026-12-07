/*
 * XREFs of ?vFreeKernelSection@@YAXPEAX@Z
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 * Callees:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 */

void __fastcall vFreeKernelSection(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD v8[5]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+58h] [rbp-10h]
  void *v10; // [rsp+70h] [rbp+8h] BYREF

  v4 = (void *)*(a1 - 2);
  if ( v4 )
  {
    v8[0] = 0LL;
    v8[1] = 0LL;
    v8[2] = a1 - 2;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v9 = 3;
    Gre::MapViewOfSectionObj::Unmap((Gre::MapViewOfSectionObj *)v8, 0LL, a3, a4);
    v10 = v4;
    Gre::SectionObj::~SectionObj(&v10);
    Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v8, v5, v6, v7);
  }
  else
  {
    GrepCaptureLiveMemoryDump(0x190u, 68LL, 1LL, (__int64)a1, 0LL, 0);
  }
}
