/*
 * XREFs of StorCollectPagingDeviceInfo
 * Callers:
 *     StorPagingDeviceSecondaryDumpCallback
 * Callees:
 *     RaidGetPortData
 *     StorCollectNvmeNamespaceInfo
 *     StorCollectRaidUnitInfo
 */

char *__fastcall StorCollectPagingDeviceInfo(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v3; // esi
  char *result; // rax
  char *v5; // r12
  char *v6; // r14
  char *v7; // r13
  char *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebp
  __int64 *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // r15
  unsigned int v15; // ebp
  _QWORD *v16; // rsi
  __int64 v17; // rcx
  int v20; // [rsp+80h] [rbp+18h]
  char *v21; // [rsp+88h] [rbp+20h]

  v2 = 0;
  v3 = 64;
  v20 = 64;
  result = RaidGetPortData();
  if ( result )
  {
    v5 = result + 8;
    v6 = (char *)*((_QWORD *)result + 1);
    v21 = result + 8;
    while ( 1 )
    {
      if ( v6 == v5 )
      {
        return (char *)v2;
      }
      v7 = v6 + 32;
      v8 = (char *)*((_QWORD *)v6 + 4);
      if ( v8 == v6 + 32 )
      {
        goto LABEL_32;
      }
      while ( v3 )
      {
        v9 = *((_DWORD *)v8 - 16);
        if ( v9 == 1094997074 )
        {
          if ( *((_DWORD *)v8 + 7) )
          {
            v10 = 0;
            v11 = (__int64 *)*((_QWORD *)v8 + 10);
            while ( v11 != (__int64 *)(v8 + 80) && v10 < 0x100 )
            {
              v12 = (__int64)(v11 - 8);
              if ( *((_DWORD *)v11 + 243) && *(_QWORD *)(v12 + 24) && v2 < a2 )
              {
                StorCollectRaidUnitInfo(v12, a1 + 118LL * v2++);
              }
              v11 = (__int64 *)*v11;
              ++v10;
            }
            goto LABEL_28;
          }
        }
        else
        {
          if ( v9 != 1314275652 )
          {
            goto LABEL_29;
          }
          if ( *((_DWORD *)v8 + 6) )
          {
            v13 = *((_QWORD *)v8 + 134);
            if ( v13 && *(_QWORD *)(v13 + 128) )
            {
              v14 = (_QWORD *)(v13 + 640);
              v15 = 0;
              v16 = *(_QWORD **)(v13 + 640);
              if ( v16 != (_QWORD *)(v13 + 640) )
              {
                do
                {
                  if ( v15 >= 0x100 )
                  {
                    break;
                  }
                  v17 = (__int64)(v16 - 3);
                  if ( *((_DWORD *)v16 + 62) && *(_QWORD *)(v17 + 16) && v2 < a2 )
                  {
                    StorCollectNvmeNamespaceInfo(v17, a1 + 118LL * v2++);
                  }
                  v16 = (_QWORD *)*v16;
                  ++v15;
                }
                while ( v16 != v14 );
                v7 = v6 + 32;
              }
LABEL_28:
              v3 = v20;
            }
LABEL_29:
            if ( v2 >= a2 )
            {
              break;
            }
          }
        }
        v8 = *(char **)v8;
        v20 = --v3;
        if ( v8 == v7 )
        {
          break;
        }
      }
      v5 = v21;
LABEL_32:
      v6 = *(char **)v6;
    }
  }
  return result;
}
