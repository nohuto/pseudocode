/*
 * XREFs of ?CreateSurfacePal@@YAHVXEPALOBJ@@KKK@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callees:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     memmove
 */

__int64 __fastcall CreateSurfacePal(__int64 a1, int a2, unsigned int a3, unsigned int a4)
{
  int v4; // edx
  const unsigned int *v6; // r9
  __int64 v8; // r8
  __int64 v10; // rdx
  unsigned int v11; // esi
  __int64 v12; // r8
  __int64 v13; // r9
  struct OBJECT *v14; // rbx
  unsigned int v15; // r10d
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  unsigned int v21; // ecx
  int v22; // eax
  struct OBJECT *v23; // rcx
  struct OBJECT *v25; // [rsp+50h] [rbp-28h] BYREF
  int v26; // [rsp+58h] [rbp-20h]
  __int64 v27; // [rsp+80h] [rbp+8h] BYREF
  int v28; // [rsp+88h] [rbp+10h]

  v28 = a2;
  v27 = a1;
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(const unsigned int **)(a1 + 112);
  v8 = *(unsigned int *)(a1 + 28);
  v26 = 0;
  v25 = 0LL;
  v11 = PALMEMOBJ::bCreatePalette(&v25, v4 & 0x1F, v8, v6, 0, 0, 0, 0x800u, 1);
  if ( v11 )
  {
    v12 = a3 >> 1;
    if ( (unsigned int)v12 > a4 || (v14 = v25, a4 > *((_DWORD *)v25 + 7)) )
    {
      v11 = 0;
    }
    else
    {
      v15 = 0;
      v11 = 1;
      *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 24) & 0xFFFFF5FF | 0x800;
      *(_DWORD *)(a1 + 60) = a3;
      *((_DWORD *)v14 + 15) = a3;
      if ( (_DWORD)v12 )
      {
        v16 = 0LL;
        do
        {
          v17 = *((_QWORD *)v14 + 14);
          v28 = *(_DWORD *)(v16 + v17);
          HIBYTE(v28) = 48;
          *(_DWORD *)(v16 + v17) = v28;
          v18 = *((_QWORD *)v14 + 14);
          v16 += 4LL;
          v19 = v15 - v12;
          ++v15;
          v20 = a4 + v19;
          v28 = *(_DWORD *)(v18 + 4 * v20);
          HIBYTE(v28) = 48;
          *(_DWORD *)(v18 + 4LL * (unsigned int)v20) = v28;
        }
        while ( v15 < (unsigned int)v12 );
      }
      v21 = *((_DWORD *)v14 + 7);
      if ( v21 >= *(_DWORD *)(a1 + 28) )
      {
        v21 = *(_DWORD *)(a1 + 28);
      }
      memmove(*(void **)(a1 + 112), *((const void **)v14 + 14), 4LL * v21);
      *(_QWORD *)(a1 + 48) = v14;
      v22 = XEPALOBJ::ulTime((XEPALOBJ *)&v27);
      *((_DWORD *)v14 + 8) = v22;
      v23 = (struct OBJECT *)*((_QWORD *)v14 + 15);
      if ( v23 != v14 )
      {
        *((_DWORD *)v23 + 8) = v22;
      }
      v25 = 0LL;
      v26 = 1;
    }
  }
  PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v25, v10, v12, v13);
  return v11;
}
