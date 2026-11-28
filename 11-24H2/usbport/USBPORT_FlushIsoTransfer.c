/*
 * XREFs of USBPORT_FlushIsoTransfer @ 0x180015BBC
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x180015E80 (USBPORTSVC_CompleteIsoTransfer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_FlushIsoTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rdi
  __int64 v6; // rdx
  _DWORD *v8; // r9
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r11
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned int v15; // esi
  unsigned int v16; // edi
  unsigned int v17; // eax
  __int64 v18; // r15
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 result; // rax
  __int64 v26; // r14
  __int64 v27; // rcx

  v4 = (__int64 *)(a1 + 64);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v8 = (_DWORD *)(a3 + 16);
  v9 = (__int64 *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v10 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v10 = 1767141475;
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = (unsigned int)*v8;
    *(_QWORD *)(v10 + 24) = a3;
  }
  v11 = a3 - 352;
  if ( *(_DWORD *)(a3 - 352 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3 - 352, 0x43787254uLL, 0LL);
  v13 = *(_QWORD *)(v11 + 232);
  if ( *(_QWORD *)(*v4 + 40) )
  {
    v12 = *v4;
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 1767207011;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_QWORD *)(v14 + 16) = v11;
    *(_QWORD *)(v14 + 24) = v13;
  }
  v15 = 0;
  *(_DWORD *)(v11 + 192) = *v8;
  v16 = 0;
  *(_DWORD *)(v13 + 136) = 0;
  v17 = *(_DWORD *)(a4 + 4);
  if ( v17 )
  {
    do
    {
      v18 = 56LL * v16;
      v15 += *(_DWORD *)(v18 + a4 + 20);
      v19 = *(_DWORD *)(v18 + a4 + 32);
      *(_DWORD *)(v13 + 12LL * v16 + 148) = v19;
      if ( v19 == -1073741815 )
      {
        *(_DWORD *)(v13 + 12LL * v16 + 148) = 0;
        if ( *(_QWORD *)(*v9 + 40) )
        {
          v26 = *v9;
          v27 = *(_QWORD *)(v26 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
          *(_DWORD *)v27 = 1380280169;
          *(_QWORD *)(v27 + 8) = *(int *)(v13 + 12LL * v16 + 148);
          *(_QWORD *)(v27 + 16) = v11;
          *(_QWORD *)(v27 + 24) = v13;
        }
      }
      if ( *(_DWORD *)(v13 + 12LL * v16 + 148) )
        ++*(_DWORD *)(v13 + 136);
      if ( *(_DWORD *)(v11 + 128) == 1 )
        *(_DWORD *)(v13 + 12LL * v16 + 144) = *(_DWORD *)(v18 + a4 + 20);
      if ( *(_QWORD *)(*v9 + 40) )
      {
        v20 = *v9;
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 1349481321;
        *(_QWORD *)(v21 + 8) = *(unsigned int *)(v13 + 12LL * v16 + 144);
        *(_QWORD *)(v21 + 16) = *(int *)(v13 + 12LL * v16 + 148);
        *(_QWORD *)(v21 + 24) = v15;
      }
      v17 = *(_DWORD *)(a4 + 4);
      ++v16;
    }
    while ( v16 < v17 );
    v9 = (__int64 *)(a1 + 64);
  }
  v22 = -1073739008;
  v23 = *v9;
  if ( *(_DWORD *)(v13 + 136) != v17 )
    v22 = 0;
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 1148154729;
    *(_QWORD *)(v24 + 8) = 0LL;
    *(_QWORD *)(v24 + 16) = v15;
    *(_QWORD *)(v24 + 24) = *(unsigned int *)(v13 + 136);
  }
  result = v22;
  *(_DWORD *)(v11 + 196) = v15;
  return result;
}
