/*
 * XREFs of IopMcCreateBufferEntry
 * Callers:
 *     IopIoRingDispatchRegisterBuffers
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall IopMcCreateBufferEntry(__int64 a1, unsigned int a2, char a3, _QWORD *a4)
{
  unsigned __int64 v7; // rdi
  char *Pool2; // rax
  char *v10; // rbx
  __int64 result; // rax
  _QWORD *v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // rcx
  KIRQL v15; // al
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx

  v7 = ((a1 & 0xFFF) + (unsigned __int64)a2 + 4095) >> 12;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)(32 * (v7 + 3)), 'eBcM');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_WORD *)Pool2 = 3074;
  *((_DWORD *)Pool2 + 1) = 32 * (v7 + 3);
  *((_DWORD *)Pool2 + 2) = 1;
  *((_QWORD *)Pool2 + 4) = a1;
  *((_DWORD *)Pool2 + 10) = a2;
  Pool2[44] = a3;
  *((_WORD *)Pool2 + 32) = 0;
  Pool2[66] = 6;
  *((_DWORD *)Pool2 + 17) = 0;
  v12 = Pool2 + 72;
  v12[1] = v12;
  *v12 = v12;
  if ( (_DWORD)v7 )
  {
    v13 = v10 + 120;
    v14 = (unsigned int)v7;
    do
    {
      *v13 = -1;
      v13 += 8;
      --v14;
    }
    while ( v14 );
  }
  v15 = KeAcquireSpinLockRaiseToDpc(&qword_140F8D3C8);
  v16 = (_QWORD *)qword_140F8D3D8;
  v17 = v10 + 16;
  if ( *(__int64 **)qword_140F8D3D8 != &qword_140F8D3D0 )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v10 + 3) = qword_140F8D3D8;
  *v17 = &qword_140F8D3D0;
  *v16 = v17;
  qword_140F8D3D8 = (__int64)(v10 + 16);
  KeReleaseSpinLock(&qword_140F8D3C8, v15);
  result = 0LL;
  *a4 = v10;
  return result;
}
