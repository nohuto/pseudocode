/*
 * XREFs of IopAddMinidumpPrcbForWatchdogViolation
 * Callers:
 *     IopUpdateMinidumpContextForWatchdogViolation
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddTriageDumpDataBlockToArray
 *     IopIsAddressRangeValid
 */

bool __fastcall IopAddMinidumpPrcbForWatchdogViolation(unsigned __int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v6; // r8
  SIZE_T v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  __int64 v10; // r12
  int v11; // r13d
  _QWORD *v12; // rdi
  unsigned int i; // r15d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  void *v18; // rdx
  __int64 v19; // r8
  SIZE_T v20; // r9
  int v21; // ebp
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rsi
  __int64 v25; // rsi
  unsigned __int64 v26; // rdx

  if ( a1 == a2 )
  {
    IoAddTriageDumpDataBlock(a1, (PVOID)0xCF00);
  }
  else
  {
    IopAddTriageDumpDataBlockToArray(a1, (PVOID)0xCF00, a3, a4);
  }
  v8 = *(_QWORD *)(a1 + 36800);
  if ( v8 < a1 || v8 > a1 + 52992 )
  {
    IopAddTriageDumpDataBlockToArray(v8, (PVOID)0x4D0, v6, v7);
  }
  v9 = a1 + 14400;
  v10 = 2LL;
  do
  {
    v11 = *(_DWORD *)(v9 + 24);
    v12 = *(_QWORD **)v9;
    if ( v11 >= 0 )
    {
      for ( i = 0; v12 && i <= v11 && IopIsAddressRangeValid((__int64)(v12 - 1), 64LL); ++i )
      {
        v14 = (__int64)(v12 - 1);
        if ( a2 == a1 )
        {
          IoAddTriageDumpDataBlock(v14, (PVOID)0x40);
        }
        else
        {
          IopAddTriageDumpDataBlockToArray(v14, (PVOID)0x40, v6, v7);
        }
        v15 = v12[6];
        if ( v15 != 1 )
        {
          if ( a2 == a1 )
          {
            IoAddTriageDumpDataBlock(v15, (PVOID)0x60);
          }
          else
          {
            IopAddTriageDumpDataBlockToArray(v15, (PVOID)0x60, v6, v7);
          }
        }
        v12 = (_QWORD *)*v12;
      }
    }
    v9 += 48LL;
    --v10;
  }
  while ( v10 );
  v16 = *(_QWORD *)(a1 + 36520);
  if ( v16 && v16 != *(_QWORD *)(a1 + 36528) )
  {
    IopAddTriageDumpDataBlockToArray(v16, (PVOID)*(unsigned int *)(a1 + 14556), v6, v7);
  }
  v17 = *(_QWORD *)(a1 + 33560);
  if ( v17 )
  {
    v18 = (void *)*(unsigned int *)(a1 + 33572);
    if ( (_DWORD)v18 )
    {
      IoAddTriageDumpDataBlock(v17, v18);
    }
  }
  if ( IopIsAddressRangeValid(*(_QWORD *)(a1 + 36800), 1232LL) )
  {
    v21 = 0;
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 36800) + 152LL);
    while ( 1 )
    {
      v23 = *(_QWORD *)(a1 + 14496);
      if ( v22 >= ((v23 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (unsigned int)KeDpcStackSize && v22 < v23 )
      {
        IopAddTriageDumpDataBlockToArray(
          v22,
          (PVOID)((((_DWORD)v23 + 4095) & 0xFFFFF000) - (unsigned int)v22),
          v19,
          v20);
        if ( IopIsAddressRangeValid(v23, 80LL) )
        {
          goto LABEL_40;
        }
      }
      v24 = *(_QWORD *)(a1 + 36824);
      if ( v22 < v24 - (unsigned int)KeIsrStackSize )
      {
        break;
      }
      if ( v22 >= v24 )
      {
        break;
      }
      IopAddTriageDumpDataBlockToArray(v22, (PVOID)(unsigned int)(v24 - v22), v19, v20);
      if ( !IopIsAddressRangeValid(v24 - 80, 80LL) )
      {
        break;
      }
      v22 = *(_QWORD *)(v24 - 16);
LABEL_41:
      if ( (unsigned int)++v21 >= 3 )
      {
        goto LABEL_42;
      }
    }
    v23 = *(_QWORD *)(a1 + 34664);
    if ( v22 < ((v23 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (unsigned int)KeExceptionStackSize
      || v22 >= v23
      || (IopAddTriageDumpDataBlockToArray(
            v22,
            (PVOID)((((_DWORD)v23 + 4095) & 0xFFFFF000) - (unsigned int)v22),
            v19,
            v20),
          !IopIsAddressRangeValid(v23, 80LL)) )
    {
LABEL_42:
      v25 = *(_QWORD *)(a1 + 8);
      if ( !IopIsAddressRangeValid(v25, 1216LL)
        || (v26 = *(_QWORD *)(v25 + 56), v22 >= v26)
        || v22 < *(_QWORD *)(v25 + 48)
        || !IopAddTriageDumpDataBlockToArray(v22, (PVOID)(unsigned int)(v26 - v22), v19, v20) )
      {
        IopAddTriageDumpDataBlockToArray(v22, (PVOID)(4096 - (unsigned int)(v22 & 0xFFF)), v19, v20);
      }
      if ( *(_QWORD *)(a1 + 39616) )
      {
        IopAddTriageDumpDataBlockToArray(a1 + 52928, (PVOID)(unsigned int)((_DWORD)KeNumberProcessors_0 << 6), v19, v20);
      }
      return IopAddTriageDumpDataBlockToArray(*(_QWORD *)(a1 + 8), (PVOID)0x798, v19, v20);
    }
LABEL_40:
    v22 = *(_QWORD *)(v23 + 64);
    goto LABEL_41;
  }
  return IopAddTriageDumpDataBlockToArray(*(_QWORD *)(a1 + 8), (PVOID)0x798, v19, v20);
}
