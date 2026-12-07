/*
 * XREFs of ?RestoreFromPurge@VIDMM_APERTURE_SEGMENT@@UEAAXXZ
 * Callers:
 *     ?RestoreFromPurge@VIDMM_PHYSICAL_ADAPTER@@QEAAXXZ
 * Callees:
 *     ?MapApertureRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K11PEAU_MDL@@HH@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_APERTURE_SEGMENT::RestoreFromPurge(VIDMM_APERTURE_SEGMENT *this)
{
  char *v1; // rsi
  char *v3; // rbx
  struct VIDMM_GLOBAL_ALLOC *v4; // rcx
  __int64 v5; // r11
  int v6; // edx
  void (__fastcall *v7)(VIDMM_APERTURE_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, __int64, __int64, unsigned __int64, struct _MDL *, int, char); // r10
  BOOL v8; // r8d
  __int64 v9; // rax
  __int64 v10; // r8
  VIDMM_APERTURE_SEGMENT *v11; // rbx
  char *v12; // r10
  int v13; // ecx
  BOOL v14; // ecx
  struct _MDL *v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+38h] [rbp-20h]

  v1 = (char *)this + 8;
  v3 = (char *)*((_QWORD *)this + 1);
  while ( v3 != v1 )
  {
    v4 = (struct VIDMM_GLOBAL_ALLOC *)(v3 - 264);
    v3 = *(char **)v3;
    v5 = *(_QWORD *)v4;
    v6 = **((_DWORD **)v4 + 52);
    if ( (v6 & 0x10000000) == 0 && (*((_DWORD *)v4 + 7) & 0x800) == 0 )
    {
      v7 = *(void (__fastcall **)(VIDMM_APERTURE_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, __int64, __int64, unsigned __int64, struct _MDL *, int, char))(*(_QWORD *)this + 200LL);
      v8 = (v6 & 4) != 0 && (v6 & 0x800000) == 0;
      v9 = *(_QWORD *)(v5 + 72) / 4096LL;
      v16 = v8;
      v15 = (struct _MDL *)*((_QWORD *)v4 + 7);
      v10 = *(_QWORD *)(v5 + 16) >> 12;
      if ( v7 == VIDMM_APERTURE_SEGMENT::MapApertureRange )
      {
        VIDMM_APERTURE_SEGMENT::MapApertureRange(this, v4, v10, v9, v9, v15, 0, v16);
      }
      else
      {
        v7(this, v4, v10, v9, v9, v15, 0, v16);
      }
    }
  }
  v11 = (VIDMM_APERTURE_SEGMENT *)*((_QWORD *)this + 27);
  while ( v11 != (VIDMM_APERTURE_SEGMENT *)((char *)this + 216) )
  {
    v12 = (char *)v11 - 264;
    v11 = *(VIDMM_APERTURE_SEGMENT **)v11;
    v13 = **((_DWORD **)v12 + 52);
    if ( (v13 & 0x10000000) == 0 )
    {
      v14 = (v13 & 4) != 0 && (v13 & 0x800000) == 0;
      (*(void (__fastcall **)(VIDMM_APERTURE_SEGMENT *, char *, _QWORD, __int64, __int64, _QWORD, _DWORD, BOOL))(*(_QWORD *)this + 200LL))(
        this,
        v12,
        *(_QWORD *)(*(_QWORD *)v12 + 16LL) >> 12,
        *(_QWORD *)(*(_QWORD *)v12 + 72LL) / 4096LL,
        *(_QWORD *)(*(_QWORD *)v12 + 72LL) / 4096LL,
        *((_QWORD *)v12 + 7),
        0,
        v14);
    }
  }
}
