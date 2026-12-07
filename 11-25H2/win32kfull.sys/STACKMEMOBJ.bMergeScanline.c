/*
 * XREFs of ?bMergeScanline@STACKMEMOBJ@@QEAA_NAEAVRGNOBJ@@@Z
 * Callers:
 *     NtGdiExtFloodFill
 * Callees:
 *     ?bExpandScanline@STACKOBJ@@QEAAHKK@Z
 */

bool __fastcall STACKMEMOBJ::bMergeScanline(STACKMEMOBJ *this, struct RGNOBJ *a2)
{
  __int64 v4; // rbp
  int v5; // edi
  int v6; // ecx
  unsigned int *v7; // rax
  unsigned int v8; // r8d
  unsigned __int64 v9; // rdx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) = *(_DWORD *)(*((_QWORD *)this + 1) + 20LL) + 1;
  v4 = *((_QWORD *)this + 1);
  while ( 1 )
  {
    v5 = **((_DWORD **)this + 2);
    v11 = (*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL);
    v6 = RGNCOREOBJ::UploadForFloodFill((__int64)&v11, v4 + 16);
    **((_DWORD **)this + 2) = v5;
    if ( v6 != -1073741789 )
    {
      break;
    }
    v7 = (unsigned int *)*((_QWORD *)this + 2);
    if ( v7 )
    {
      v8 = *v7;
    }
    else
    {
      v8 = 0;
    }
    v9 = 4LL * (unsigned int)(4 * *(_DWORD *)(*((_QWORD *)this + 1) + 16LL));
    if ( v9 <= v8 )
    {
      LODWORD(v9) = v8;
    }
    if ( !(unsigned int)STACKOBJ::bExpandScanline(this, v8 + (unsigned int)v9, 0) )
    {
      v6 = -1073741801;
      return v6 >= 0;
    }
  }
  return v6 >= 0;
}
