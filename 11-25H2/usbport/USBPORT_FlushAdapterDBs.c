/*
 * XREFs of USBPORT_FlushAdapterDBs @ 0x180024250
 * Callers:
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180003F98 (USBPORT_Split_iCompleteChildTransfer.c)
 * Callees:
 *     memmove @ 0x180044440 (memmove.c)
 */

void __fastcall USBPORT_FlushAdapterDBs(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rax
  __int64 v5; // rdx
  _QWORD **v6; // rdi
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a2 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x43787254uLL, 0LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v5 = 1111780454;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = (_QWORD **)(a2 + 400);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
      break;
    if ( (_QWORD **)v7[1] != v6 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
      __fastfail(3u);
    *v6 = v8;
    v8[1] = v6;
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v12 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v12 = 1701604454;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = v7;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    v10 = *(_QWORD *)(a1 + 64);
    v11 = (unsigned int *)(v7 - 1);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v13 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v13 = 1716011588;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = v11;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    if ( *v11 != 1111651189 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v11, 0x42427375uLL, 0LL);
    memmove(*((void **)v11 + 3), *((const void **)v11 + 5), v11[8]);
    ExFreePoolWithTag(v11, 0x70627375u);
  }
}
