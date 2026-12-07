/*
 * XREFs of HalpAuditQuerySlicAddresses
 * Callers:
 *     HalpAuditAcpiTables
 * Callees:
 *     ExAllocatePool2
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HalpAuditQuerySlicAddresses(PHYSICAL_ADDRESS *a1)
{
  unsigned int v1; // edi
  unsigned int v3; // ebp
  _DWORD *v4; // rax
  unsigned __int64 v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  PHYSICAL_ADDRESS *Pool2; // rax
  ULONG v11; // r15d
  unsigned int *v12; // r12
  __int64 v13; // rdi
  PHYSICAL_ADDRESS *v14; // r13
  PHYSICAL_ADDRESS *v15; // rsi
  PHYSICAL_ADDRESS v16; // rbx
  _DWORD *v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v21; // [rsp+70h] [rbp+8h]
  PHYSICAL_ADDRESS v22; // [rsp+78h] [rbp+10h]
  unsigned __int64 v23; // [rsp+88h] [rbp+20h]

  v1 = 4096 - (a1->LowPart & 0xFFF);
  if ( v1 < 0x24 )
  {
    v1 = 36;
  }
  v3 = 0;
  while ( 1 )
  {
    v4 = MmMapIoSpaceEx(*a1, v1, 0x204u);
    v5 = (unsigned __int64)v4;
    if ( !v4 )
    {
      return (unsigned int)-1073741823;
    }
    v6 = v4[1];
    if ( v1 >= v6 )
    {
      break;
    }
    MiUnmapContiguousMemory((unsigned __int64)v4, v1, 1);
    v1 = v6;
  }
  v7 = (unsigned int)v4[1];
  v8 = (unsigned int)v7;
  if ( (a1[1].HighPart & 4) != 0 )
  {
    if ( (unsigned int)v7 >= 0x24 )
    {
      v8 = 36LL;
    }
    v9 = (unsigned __int64)(v7 - v8) >> 3;
  }
  else
  {
    if ( (unsigned int)v7 >= 0x24 )
    {
      v8 = 36LL;
    }
    v9 = (unsigned __int64)(v7 - v8) >> 2;
  }
  if ( (_DWORD)v9 )
  {
    Pool2 = (PHYSICAL_ADDRESS *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v9, 'AlaH');
    v22.QuadPart = (LONGLONG)Pool2;
    if ( Pool2 )
    {
      v11 = 0;
      v12 = (unsigned int *)(v5 + 36);
      v21 = v1;
      v13 = (unsigned int)v9;
      v14 = (PHYSICAL_ADDRESS *)(v5 + 36);
      v23 = v5;
      v15 = Pool2;
      do
      {
        if ( (a1[1].HighPart & 4) != 0 )
        {
          v16 = *v14;
        }
        else
        {
          v16.QuadPart = *v12;
        }
        v17 = MmMapIoSpaceEx(v16, 0x24uLL, 0x204u);
        v18 = (unsigned __int64)v17;
        if ( v17 )
        {
          if ( *v17 == 1128877139 )
          {
            v19 = v11++;
            v15[v19] = v16;
          }
          MiUnmapContiguousMemory(v18, 0x24uLL, 1);
        }
        ++v12;
        ++v14;
        --v13;
      }
      while ( v13 );
      v1 = v21;
      v5 = v23;
      a1[3] = v22;
      a1[2].LowPart = v11;
    }
    else
    {
      v3 = -1073741801;
    }
  }
  MiUnmapContiguousMemory(v5, v1, 1);
  return v3;
}
