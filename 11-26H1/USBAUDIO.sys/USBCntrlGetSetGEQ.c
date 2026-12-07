/*
 * XREFs of USBCntrlGetSetGEQ
 * Callers:
 *     <none>
 * Callees:
 *     USBHwGetSetProperty
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall USBCntrlGetSetGEQ(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int a5, int a6)
{
  unsigned int v6; // r15d
  __int64 v7; // r14
  int SetProperty; // r13d
  _DWORD *Pool2; // rsi
  char v11; // bl
  __int64 v12; // r8
  unsigned int j; // ecx
  int v14; // eax
  unsigned int k; // r8d
  __int64 v16; // rdx
  unsigned int i; // r8d
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+50h] [rbp-48h]

  v6 = 30;
  v7 = *(_QWORD *)(a2 + 128);
  SetProperty = -1073741670;
  v21 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  if ( *(_DWORD *)(v7 + 40LL * a5 + 12) )
  {
    v6 = *(_DWORD *)(v7 + 40LL * a5 + 12);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6 + 4, 'AbxE');
  if ( !Pool2 )
  {
    return (unsigned int)SetProperty;
  }
  v11 = 1;
  if ( a6 != 1 )
  {
LABEL_8:
    SetProperty = USBHwGetSetProperty(
                    a1,
                    0x1Bu,
                    a6 != 1,
                    a6,
                    6,
                    *(_WORD *)(v7 + 40LL * a5 + 8),
                    *(_WORD *)(a2 + 80),
                    *(unsigned __int8 *)(*(_QWORD *)(v21 + 48) + 2LL),
                    Pool2,
                    v6 + 4);
    if ( SetProperty >= 0 )
    {
      if ( (a6 & 0x80u) == 0 )
      {
        for ( i = 0;
              i < *(_DWORD *)(v7 + 40LL * a5 + 12);
              *(_DWORD *)(*(_QWORD *)(v7 + 40LL * a5 + 32) + 20 * v19) = *(_DWORD *)(a4 + 4 * v19) )
        {
          v19 = i++;
        }
      }
      else
      {
        if ( !*(_DWORD *)a4 )
        {
          *(_DWORD *)(a4 + 4) = *Pool2;
          for ( j = 0; j < 0x1E; ++j )
          {
            v14 = *Pool2;
            if ( _bittest(&v14, j) )
            {
              ++*(_DWORD *)a4;
            }
          }
        }
        for ( k = 0; k < *(_DWORD *)a4; *(_DWORD *)(*(_QWORD *)(a4 + 16) + 4 * v16) = *((char *)Pool2 + v16 + 4) << 14 )
        {
          v16 = k++;
        }
      }
    }
    ExFreePool(Pool2);
    return (unsigned int)SetProperty;
  }
  if ( a3 == 4 * v6 )
  {
    v12 = 0LL;
    *Pool2 = *(_DWORD *)(v7 + 40LL * a5 + 16);
    do
    {
      *((_BYTE *)Pool2 + v12 + 4) = *(_DWORD *)(a4 + 4 * v12) / 0x4000;
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < v6 );
    goto LABEL_8;
  }
  ExFreePool(Pool2);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v11 = 0;
  }
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v20,
      0xAu,
      0x10u,
      &WPP_d475b6656d9230b4bc7c98532c03ecf6_Traceguids);
  }
  return 3221225990LL;
}
