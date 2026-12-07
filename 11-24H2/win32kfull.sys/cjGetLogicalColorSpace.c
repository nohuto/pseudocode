/*
 * XREFs of ?cjGetLogicalColorSpace@@YAHPEAXH0@Z
 * Callers:
 *     GreExtGetObjectW
 * Callees:
 *     ??0COLORSPACEREF@@QEAA@PEAUHCOLORSPACE__@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall cjGetLogicalColorSpace(__int64 a1, unsigned int a2, char *a3)
{
  unsigned int v3; // edi
  __int64 v6; // rcx
  char *v7; // r8
  __int64 v8; // rcx
  _BYTE v10[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  v3 = 0;
  if ( a2 >= 0x24C && a3 )
  {
    COLORSPACEREF::COLORSPACEREF((COLORSPACEREF *)v10, a1);
    v6 = v11;
    if ( v11 )
    {
      v7 = (char *)(v11 + 92);
      *(_DWORD *)a3 = *(_DWORD *)(v11 + 24);
      *((_DWORD *)a3 + 1) = *(_DWORD *)(v6 + 28);
      *((_DWORD *)a3 + 2) = *(_DWORD *)(v6 + 32);
      *((_DWORD *)a3 + 3) = *(_DWORD *)(v6 + 36);
      *((_DWORD *)a3 + 4) = *(_DWORD *)(v6 + 40);
      *(_OWORD *)(a3 + 20) = *(_OWORD *)(v6 + 44);
      *(_OWORD *)(a3 + 36) = *(_OWORD *)(v6 + 60);
      *((_DWORD *)a3 + 13) = *(_DWORD *)(v6 + 76);
      *((_DWORD *)a3 + 14) = *(_DWORD *)(v6 + 80);
      *((_DWORD *)a3 + 15) = *(_DWORD *)(v6 + 84);
      *((_DWORD *)a3 + 16) = *(_DWORD *)(v6 + 88);
      StringCchCopyW(a3 + 68, 260LL, v7);
      v8 = v11;
      v3 = 592;
      if ( a2 < 0x250 )
      {
        v3 = 588;
      }
      else
      {
        *((_DWORD *)a3 + 147) = *(_DWORD *)(v11 + 612);
      }
      if ( v8 )
      {
        DEC_SHARE_REF_CNT(v8);
      }
    }
    PopThreadGuardedObject((__int64)v10);
  }
  return v3;
}
