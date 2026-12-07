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
  unsigned int v6; // ebx
  __int64 v7; // r15
  unsigned int v9; // edi
  unsigned int v10; // r13d
  __int64 v11; // rbp
  _DWORD *Pool2; // r14
  char v13; // di
  _BYTE *v14; // rcx
  __int64 v15; // r9
  int *v16; // r8
  int v17; // eax
  int v18; // edx
  bool v19; // zf
  unsigned int i; // ecx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v24; // rax
  __int64 v25; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+50h] [rbp-48h]
  int SetProperty; // [rsp+C0h] [rbp+28h]

  v6 = 0;
  v7 = *(_QWORD *)(a2 + 128);
  v9 = -1073741670;
  v10 = 30;
  v26 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v11 = 5LL * a5;
  if ( *(_DWORD *)(v7 + 40LL * a5 + 12) )
  {
    v10 = *(_DWORD *)(v7 + 40LL * a5 + 12);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v10 + 4, 'AbxE');
  if ( !Pool2 )
  {
    return v9;
  }
  v13 = 1;
  if ( a6 != 1 )
  {
LABEL_9:
    SetProperty = USBHwGetSetProperty(
                    a1,
                    0x1Bu,
                    a6 != 1,
                    a6,
                    6,
                    *(_WORD *)(v7 + 40LL * a5 + 8),
                    *(_WORD *)(a2 + 80),
                    *(unsigned __int8 *)(*(_QWORD *)(v26 + 48) + 2LL),
                    Pool2,
                    v10 + 4);
    if ( SetProperty >= 0 )
    {
      if ( (a6 & 0x80u) == 0 )
      {
        if ( *(_DWORD *)(v7 + 8 * v11 + 12) )
        {
          do
          {
            v24 = v6++;
            *(_DWORD *)(*(_QWORD *)(v7 + 8 * v11 + 32) + 20 * v24) = *(_DWORD *)(a4 + 4 * v24);
          }
          while ( v6 < *(_DWORD *)(v7 + 8 * v11 + 12) );
        }
      }
      else
      {
        v19 = *(_DWORD *)a4 == 0;
        if ( !*(_DWORD *)a4 )
        {
          *(_DWORD *)(a4 + 4) = *Pool2;
          for ( i = 0; i < 0x1E; ++i )
          {
            v21 = *Pool2;
            if ( _bittest(&v21, i) )
            {
              ++*(_DWORD *)a4;
            }
          }
          v19 = *(_DWORD *)a4 == 0;
        }
        if ( !v19 )
        {
          do
          {
            v22 = v6++;
            *(_DWORD *)(*(_QWORD *)(a4 + 16) + 4 * v22) = *((char *)Pool2 + v22 + 4) << 14;
          }
          while ( v6 < *(_DWORD *)a4 );
        }
      }
    }
    ExFreePool(Pool2);
    return (unsigned int)SetProperty;
  }
  if ( a3 == 4 * v10 )
  {
    *Pool2 = *(_DWORD *)(v7 + 40LL * a5 + 16);
    v14 = Pool2 + 1;
    v15 = v10;
    v16 = (int *)a4;
    do
    {
      v17 = *v16;
      v18 = *v16++ >> 31;
      *v14++ = __SPAIR64__(v18, v17) / 0x4000;
      --v15;
    }
    while ( v15 );
    goto LABEL_9;
  }
  ExFreePool(Pool2);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v13 = 0;
  }
  if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v25,
      0xAu,
      0x10u,
      &WPP_d475b6656d9230b4bc7c98532c03ecf6_Traceguids);
  }
  return 3221225990LL;
}
