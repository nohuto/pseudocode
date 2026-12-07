/*
 * XREFs of EtwpBuildNotificationPacket
 * Callers:
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     EtwpCopySchematizedFilters
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall EtwpBuildNotificationPacket(__int64 a1, _OWORD *a2, unsigned __int16 a3, _QWORD *a4)
{
  __int64 v4; // r10
  unsigned int v5; // ebx
  int v6; // r12d
  int v10; // esi
  unsigned int v11; // edx
  _DWORD *v12; // r9
  __int64 v13; // r10
  SIZE_T v14; // rdx
  unsigned int v15; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v17; // rsi
  PVOID v19; // rax
  _DWORD *v20; // rax

  v4 = *(_QWORD *)(a1 + 640);
  v5 = 0;
  v6 = a3;
  v10 = 0;
  if ( !v4 )
  {
    goto LABEL_6;
  }
  v11 = 0;
  v12 = (_DWORD *)(a1 + 128);
  v13 = v4 + 88;
  do
  {
    if ( *v12 && *(_QWORD *)v13 && _bittest(&v6, (unsigned __int8)v11) )
    {
      v10 += (*(_DWORD *)(*(_QWORD *)v13 + 16LL) + 7) & 0xFFFFFFF8;
    }
    ++v11;
    v12 += 8;
    v13 += 104LL;
  }
  while ( v11 < 0x10 );
  if ( !v10 )
  {
LABEL_6:
    if ( a2 )
    {
      v14 = *((unsigned int *)a2 + 1);
      *a4 = 0LL;
      v15 = v14;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14, 'DwtE');
      v17 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, a2, v15);
        v17[2] = 1;
        *a4 = v17;
        return v5;
      }
    }
    else
    {
      v20 = ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'DwtE');
      if ( v20 )
      {
        v20[2] = 1;
        v20[1] = 120;
        *a4 = v20;
        return v5;
      }
    }
    return (unsigned int)-1073741801;
  }
  v19 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v10 + 136), 'DwtE');
  if ( !v19 )
  {
    return (unsigned int)-1073741801;
  }
  *((_DWORD *)v19 + 2) = 1;
  if ( a2 )
  {
    *(_OWORD *)v19 = *a2;
    *((_OWORD *)v19 + 1) = a2[1];
    *((_OWORD *)v19 + 2) = a2[2];
    *((_OWORD *)v19 + 3) = a2[3];
    *((_OWORD *)v19 + 4) = a2[4];
    *((_OWORD *)v19 + 5) = a2[5];
    *((_OWORD *)v19 + 6) = a2[6];
    *((_QWORD *)v19 + 14) = *((_QWORD *)a2 + 14);
  }
  *((_DWORD *)v19 + 29) = 1;
  *((_DWORD *)v19 + 2) = 1;
  *((_DWORD *)v19 + 1) = v10 + 136;
  *((_DWORD *)v19 + 33) = 0x80000000;
  *((_DWORD *)v19 + 32) = v10;
  *((_QWORD *)v19 + 15) = 136LL;
  *a4 = v19;
  EtwpCopySchematizedFilters((char *)v19 + 136, a1, v6);
  return v5;
}
