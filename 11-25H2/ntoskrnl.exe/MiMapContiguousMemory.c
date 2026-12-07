/*
 * XREFs of MiMapContiguousMemory
 * Callers:
 *     MiAllocateContiguousMemory
 *     MmMapIoSpaceEx
 * Callees:
 *     __security_check_cookie
 *     KasanTrackAddress
 *     KeBugCheckEx
 *     memset_0
 *     MiFillSystemPtes
 *     MiInsertPteTracker
 *     MiMapContiguousMemoryLarge
 *     MiMappingHasIoReferences
 *     MiProtectionToCacheAttribute
 *     MiReleasePtes
 *     MiReservePtes
 *     MiSanitizePage
 *     MiUnmapContiguousMemory
 */

unsigned __int64 __fastcall MiMapContiguousMemory(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  unsigned int v5; // r13d
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rax
  int v11; // r8d
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r11
  __int64 *v14; // rsi
  ULONG_PTR v15; // rax
  unsigned __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rcx
  ULONG_PTR v22; // rsi
  ULONG_PTR v23; // r15
  char v24; // r12
  unsigned __int64 v25; // r14
  int v26; // edx
  char v27; // r14
  ULONG_PTR v28; // rbx
  unsigned __int64 v29; // rcx
  _BYTE *v30; // rbx
  size_t v31; // rdi
  unsigned __int64 v32; // rax
  char v33; // al
  int v34; // [rsp+30h] [rbp-71h] BYREF
  int v35; // [rsp+34h] [rbp-6Dh]
  unsigned int v36; // [rsp+38h] [rbp-69h]
  ULONG_PTR BugCheckParameter4; // [rsp+40h] [rbp-61h]
  unsigned __int64 v38; // [rsp+48h] [rbp-59h]
  unsigned __int64 v39; // [rsp+50h] [rbp-51h]
  unsigned __int64 v40; // [rsp+58h] [rbp-49h]
  unsigned __int64 v41; // [rsp+60h] [rbp-41h]
  __int64 v42; // [rsp+68h] [rbp-39h]
  _QWORD v43[5]; // [rsp+70h] [rbp-31h] BYREF
  int v44; // [rsp+98h] [rbp-9h]
  unsigned int v45; // [rsp+9Ch] [rbp-5h]
  unsigned __int64 v46; // [rsp+A0h] [rbp-1h]

  v5 = a4;
  v42 = a3;
  v35 = a5;
  v36 = a1 & 0xFFF;
  if ( a4 == -1 )
  {
    return 0LL;
  }
  if ( a4 == 24 )
  {
    return 0LL;
  }
  if ( (a4 & 5) == 5 )
  {
    return 0LL;
  }
  if ( (a4 & 0xFFFFFFF8) == 0x10 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v8 = a1 + a2;
  if ( a2 + a1 <= a1 )
  {
    if ( v8 )
    {
      return 0LL;
    }
  }
  v40 = ((a1 & 0xFFF) + a2 + 4095) >> 12;
  v9 = ((a1 & 0xFFF) + a3 + 4095) >> 12;
  v41 = a1 >> 12;
  v10 = MiSanitizePage(a1 >> 12);
  v39 = v10;
  if ( (v5 & 2) != 0 && (MiFlags & 0x8000) != 0 )
  {
    v5 &= ~2u;
  }
  v34 = 0;
  v38 = 0LL;
  if ( (a1 & 0x1FFFFF) == 0 && a2 >= 0x200000 && (v11 & 1) == 0 && v9 == v12 )
  {
    v32 = MiMapContiguousMemoryLarge(v10, v12, v5, v11, &v34);
    v38 = v32;
    v21 = v32;
    if ( v32 )
    {
      v20 = v32;
      v23 = v9 << 12;
      v22 = a2;
      BugCheckParameter4 = 0LL;
      goto LABEL_19;
    }
    LOBYTE(v11) = v35;
    v13 = 0xFFFFFFFFLL;
  }
  BugCheckParameter4 = 0LL;
  if ( (v11 & 1) != 0 )
  {
    ++v9;
  }
  if ( v9 > v13 )
  {
    return 0LL;
  }
  v14 = (__int64 *)&unk_140E36000;
  if ( (v5 & 0x18) == 0 )
  {
    v14 = &qword_140E377E8;
  }
  v15 = MiReservePtes(v14, (unsigned int)v9);
  v16 = v15;
  if ( !v15 )
  {
    return 0LL;
  }
  if ( (int)MiFillSystemPtes(v15, v40, v39, v5, (v35 & 2) != 0, &v34) < 0 )
  {
    MiReleasePtes((__int64)v14, v16, v9);
    return 0LL;
  }
  v19 = 4294967288LL;
  v20 = (__int64)(v16 << 25) >> 16;
  BugCheckParameter4 = v36 & 0xFFFFFFF8;
  v21 = v36 + v20;
  v22 = a2 + (v36 & 7);
  v38 = v21;
  v23 = (v9 << 12) - BugCheckParameter4;
LABEL_19:
  v24 = v34 & 1;
  if ( (v34 & 1) != 0 )
  {
    MiMappingHasIoReferences(v21);
  }
  if ( (dword_140FC61FC & 1) != 0 )
  {
    v43[0] = 0LL;
    v43[1] = 0LL;
    v44 = 0;
    v43[3] = v38;
    v46 = v41;
    v45 = v36;
    v43[4] = a1 & 0xFFFFFFFFFFFFF000uLL;
    if ( (v35 & 1) != 0 )
    {
      v24 |= 2u;
    }
    v43[2] = v42;
    v33 = MiProtectionToCacheAttribute(v5, v19, v17);
    MiInsertPteTracker((__int64)v43, 1, v24, v33);
  }
  v25 = v9 << 12;
  if ( (int)KasanTrackAddress(v20, v25, 0) < 0 )
  {
    MiUnmapContiguousMemory(v20, v25, 0);
    return 0LL;
  }
  v27 = byte_140FCFC68;
  if ( byte_140FCFC68 )
  {
    if ( v20 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v20, 0LL);
    }
    if ( (v20 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v20, 8uLL);
    }
    v28 = BugCheckParameter4;
    if ( BugCheckParameter4 + v20 < v20 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v20, BugCheckParameter4);
    }
    if ( BugCheckParameter4 >> 3 )
    {
      LOBYTE(v26) = -118;
      memset_0((void *)(KasaniShadow + ((v20 + 0x800000000000LL) >> 3)), v26, BugCheckParameter4 >> 3);
    }
  }
  else
  {
    v28 = BugCheckParameter4;
  }
  v29 = v28 + v20;
  if ( v27 )
  {
    if ( v29 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v28 + v20, 0LL);
    }
    if ( (v29 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v28 + v20, 8uLL);
    }
    if ( v22 > v23 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v22, v23);
    }
    if ( v29 + v23 < v29 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v28 + v20, v23);
    }
    v30 = (_BYTE *)(KasaniShadow + ((v29 + 0x800000000000LL) >> 3));
    if ( v22 >> 3 )
    {
      memset_0((void *)(KasaniShadow + ((v29 + 0x800000000000LL) >> 3)), 0, v22 >> 3);
      v30 += v22 >> 3;
    }
    if ( (v22 & 7) != 0 )
    {
      *v30++ = v22 & 7;
    }
    v31 = (v23 + (((_BYTE)v22 - 1) & 7) - (unsigned __int64)(((_BYTE)v23 - 1) & 7) - v22) >> 3;
    if ( v31 )
    {
      LOBYTE(v26) = -117;
      memset_0(v30, v26, v31);
    }
  }
  return v38;
}
