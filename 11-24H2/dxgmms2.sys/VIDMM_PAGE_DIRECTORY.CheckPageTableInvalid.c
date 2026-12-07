/*
 * XREFs of ?CheckPageTableInvalid@VIDMM_PAGE_DIRECTORY@@QEAAEI_KPEAPEAV1@PEAPEAVVIDMM_PAGE_TABLE@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall VIDMM_PAGE_DIRECTORY::CheckPageTableInvalid(
        VIDMM_PAGE_DIRECTORY *this,
        unsigned int a2,
        __int64 a3,
        struct VIDMM_PAGE_DIRECTORY **a4,
        struct VIDMM_PAGE_TABLE **a5)
{
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rdx
  _DWORD *v9; // rax
  __int64 v11; // rdx
  struct VIDMM_PAGE_TABLE *v12; // rcx
  struct VIDMM_PAGE_DIRECTORY *v13; // rdx

  v6 = a2;
  v7 = 2LL * a2;
  v8 = *((_QWORD *)this + 5);
  if ( (*(_BYTE *)(v8 + 8 * v7) & 1) == 0 )
  {
    return 0;
  }
  v9 = *(_DWORD **)(*((_QWORD *)this + 6) + 8 * v6);
  if ( v9[1] || (*v9 & 0x80000) != 0 )
  {
    return 0;
  }
  --*((_DWORD *)this + 1);
  *(_QWORD *)(v8 + 8 * v7) = 0LL;
  *(_QWORD *)(v8 + 8 * v7 + 8) = 0LL;
  v11 = *((_QWORD *)this + 6);
  if ( (*(_DWORD *)this & 0x20) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v11 + 8 * v6) + 48LL) = *a5;
    v12 = *(struct VIDMM_PAGE_TABLE **)(*((_QWORD *)this + 6) + 8 * v6);
    *a5 = v12;
    *((_QWORD *)v12 + 1) = a3;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v11 + 8 * v6) + 32LL) = *a4;
    v13 = *(struct VIDMM_PAGE_DIRECTORY **)(*((_QWORD *)this + 6) + 8 * v6);
    *a4 = v13;
    *((_QWORD *)v13 + 1) = a3;
  }
  *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v6) = 0LL;
  return 1;
}
