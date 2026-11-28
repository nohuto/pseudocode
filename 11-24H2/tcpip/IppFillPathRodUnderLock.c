/*
 * XREFs of IppFillPathRodUnderLock @ 0x140021210
 * Callers:
 *     Ipv4EnumerateAllPaths @ 0x1400DE680 (Ipv4EnumerateAllPaths.c)
 *     Ipv6EnumerateAllPaths @ 0x1400DE930 (Ipv6EnumerateAllPaths.c)
 *     IppFillPathRod @ 0x140179778 (IppFillPathRod.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFillPathInformation @ 0x1400214F8 (IppFillPathInformation.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

void __fastcall IppFillPathRodUnderLock(size_t Size, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  size_t v5; // rbp
  signed __int64 v7; // rdx
  __int64 v8; // rdx
  const void *v9; // rdx
  signed __int64 v10; // rdx
  void *v11; // rdi
  __int64 v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-98h] BYREF
  __int128 v14; // [rsp+30h] [rbp-88h]
  __int128 v15; // [rsp+40h] [rbp-78h]
  __int128 v16; // [rsp+50h] [rbp-68h]
  __int128 v17; // [rsp+60h] [rbp-58h]
  __int128 v18; // [rsp+70h] [rbp-48h]
  __int128 v19; // [rsp+80h] [rbp-38h]
  __int128 v20; // [rsp+90h] [rbp-28h]
  __int64 v21; // [rsp+A0h] [rbp-18h]

  v3 = *(char **)(a2 + 192);
  v13 = 0LL;
  v5 = (unsigned int)Size;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  HIDWORD(v13) = 1;
  if ( v3 )
  {
    if ( *(_DWORD *)v3 == 1634496585 )
    {
      v12 = *((_QWORD *)v3 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v12
                                        + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v3 == 1701736521 )
    {
      v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)v3 + 12, 2uLL) + 2;
      if ( v7 - 2 < 1 )
        __fastfail(0xEu);
      if ( (v7 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v7 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 344LL) + 88LL));
      }
    }
  }
  *(_QWORD *)&v20 = v3;
  ((void (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))IppFillPathInformation)(a2, 0LL, &v13, 0LL);
  *(_DWORD *)a3 = *(_DWORD *)(a2 + 112);
  *(_DWORD *)(a3 + 4) = DWORD1(v14);
  *(_QWORD *)(a3 + 8) = v15;
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a3 + 16) = 500
                       * (((v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8) - *(_DWORD *)(a2 + 120));
  *(_BYTE *)(a3 + 20) = *(_BYTE *)(a2 + 96);
  *(_BYTE *)(a3 + 21) = (*(_BYTE *)(a2 + 40) & 0x40) != 0;
  *(_OWORD *)(a3 + 24) = v16;
  *(_BYTE *)(a3 + 40) = BYTE9(v15);
  *(_QWORD *)(a3 + 48) = *((_QWORD *)&v17 + 1);
  *(_QWORD *)(a3 + 56) = v18;
  *(_BYTE *)(a3 + 64) = BYTE1(v17);
  *(_QWORD *)(a3 + 72) = *((_QWORD *)&v18 + 1);
  *(_QWORD *)(a3 + 80) = v19;
  *(_DWORD *)(a3 + 88) = *(_DWORD *)(a2 + 36);
  *(_DWORD *)(a3 + 92) = *(_DWORD *)(a2 + 40);
  if ( v3 )
  {
    if ( *(_DWORD *)v3 == 1701736521 )
      v9 = v3 + 168;
    else
      v9 = (const void *)**((_QWORD **)v3 + 2);
    memmove((void *)(a3 + 96), v9, v5);
    if ( *(_DWORD *)v3 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v3);
    }
    else if ( *(_DWORD *)v3 == 1701736521 )
    {
      v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)v3 + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
      if ( v10 < 0 )
        __fastfail(0xEu);
      if ( (v10 & 0xFFFFFFFFFFFFFFFEuLL) == 0 && (v10 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 344LL) + 88LL));
      }
      if ( !v10 )
      {
        v11 = (void *)*((_QWORD *)v3 + 2);
        ExFreePoolWithTag(v3, 0);
        if ( v11 )
          IppDereferenceSubInterface(v11);
      }
    }
  }
}
