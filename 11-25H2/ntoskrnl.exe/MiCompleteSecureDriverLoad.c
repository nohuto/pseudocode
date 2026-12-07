/*
 * XREFs of MiCompleteSecureDriverLoad
 * Callers:
 *     MiFinalizeDriverCfgState
 *     MiMarkKernelImageCfgBits
 * Callees:
 *     memset_0
 *     MiUnlockDriverPages
 *     VslCompleteSecureDriverLoad
 */

__int64 __fastcall MiCompleteSecureDriverLoad(unsigned __int64 a1)
{
  unsigned int v2; // r8d
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // eax
  _RTL_BITMAP_EX v8; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-60h]

  memset_0(&v8, 0, 0x68uLL);
  v2 = *(_DWORD *)(a1 + 64);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 112);
  v8.SizeOfBitMap = a1;
  v5 = *(_QWORD *)(a1 + 48);
  v9 = (v2 >> 12) + ((v2 & 0xFFF) != 0);
  v6 = VslCompleteSecureDriverLoad(v4, v5, v2, v9, a1);
  if ( v6 < 0 )
  {
    v3 = v6;
  }
  MiUnlockDriverPages(&v8);
  return v3;
}
