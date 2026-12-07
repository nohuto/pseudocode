/*
 * XREFs of TopologyBuildFilterTopology
 * Callers:
 *     FilterCreateFilterContext
 * Callees:
 *     _guard_dispatch_icall
 *     PropertyGetAudioLatency
 *     TopologyCountComponents
 *     TopologyFixUpFunctionUnits
 *     TopologyFreeFunctionUnits
 *     TopologyProcessExtensionUnit
 *     TopologyProcessFeatureUnit
 *     TopologyProcessInputTerminalUnit
 *     TopologyProcessMIDIElement
 *     TopologyProcessMixerUnit
 *     TopologyProcessOutputTerminalUnit
 *     TopologyProcessProcessUnit
 *     TopologyProcessSelectorUnit
 */

__int64 __fastcall TopologyBuildFilterTopology(__int64 a1, __int64 a2)
{
  __int64 **v2; // rbx
  __int64 result; // rax
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  GUID *Pool2; // rax
  GUID *v13; // r14
  int v14; // ebx
  unsigned int v15; // edx
  GUID *v16; // rdi
  int *v17; // r15
  int *v18; // r13
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 **v22; // r13
  __int64 *v23; // r14
  __int64 v24; // rax
  unsigned int v25; // r8d
  int v26; // r9d
  int v27; // eax
  int v28; // edx
  int v29; // eax
  int v30; // ecx
  unsigned int i; // ecx
  __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // r8d
  int v35; // [rsp+40h] [rbp-20h] BYREF
  int v36; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v37; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int32 v38; // [rsp+4Ch] [rbp-14h] BYREF
  __int64 **v39; // [rsp+50h] [rbp-10h]
  int v41; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v42; // [rsp+B8h] [rbp+58h] BYREF

  v2 = (__int64 **)(*(_QWORD *)(a1 + 16) + 80LL);
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v35 = 0;
  v41 = 0;
  v42 = 0;
  v39 = v2;
  result = TopologyFixUpFunctionUnits(v2);
  if ( (int)result >= 0 )
  {
    TopologyCountComponents(v2, &v36, (int *)&v37, (int *)&v38, &v35);
    v6 = v38;
    v7 = (unsigned int)(v36 + 1);
    v8 = v37;
    v36 = v7;
    v9 = (unsigned int)v7;
    v10 = v7 + v38;
    *(_DWORD *)(a2 + 68) = 168;
    v11 = 200 * v8 + 16 * v10;
    if ( v11 > 0xFFFFFFFF )
    {
      return 3221225858LL;
    }
    Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v11, 'AbxE');
    v13 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v38 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Pool2, ExFreePool);
    v14 = v38;
    if ( (v38 & 0x80000000) != 0 )
    {
      ExFreePool(v13);
      return (unsigned int)v14;
    }
    v15 = 0;
    v16 = &v13[v9];
    v17 = (int *)v16 + 42 * v8;
    *(_QWORD *)(a2 + 56) = v13;
    v18 = &v17[4 * v6];
    *(_QWORD *)(a2 + 72) = v16;
    *(_QWORD *)(a2 + 88) = v17;
    if ( (_DWORD)v8 )
    {
      do
      {
        v19 = v15++;
        v20 = 168 * v19;
        *(_QWORD *)((char *)&v16[1].Data1 + v20) = v18 + 4;
        *(_QWORD *)&v16->Data4[v20] = v18;
        v18 += 8;
        *(_DWORD *)((char *)&v16[5].Data2 + v20) = -1;
        *(_DWORD *)&v16[6].Data4[v20] = -1;
        *(_QWORD *)((char *)&v16->Data1 + v20) = (char *)v16 + 168 * v19 + 24;
      }
      while ( v15 < (unsigned int)v8 );
      v14 = v38;
    }
    v21 = 1LL;
    *v13 = KSCATEGORY_AUDIO;
    if ( (v35 & 1) != 0 )
    {
      v21 = 2LL;
      v13[1] = KSCATEGORY_RENDER;
    }
    if ( (v35 & 2) != 0 )
    {
      v13[v21] = KSCATEGORY_CAPTURE;
    }
    v22 = v39;
    *(_DWORD *)(a2 + 48) = v36;
    v23 = *v22;
    if ( *v22 != (__int64 *)v22 )
    {
      do
      {
        if ( v14 < 0 )
        {
          goto LABEL_23;
        }
        v24 = *((unsigned int *)v23 + 5);
        if ( (unsigned int)v24 >= 9 )
        {
          v14 = -1073741637;
        }
        else
        {
          v14 = pUnitProcessRtn[v24](a1, (int)v23, (int)v16, (int)v16 + 168 * v8, (__int64)&v41, (__int64)&v42);
          if ( v14 >= 0 )
          {
            v23 = (__int64 *)*v23;
          }
        }
      }
      while ( v23 != (__int64 *)v22 );
      if ( v14 < 0 )
      {
LABEL_23:
        TopologyFreeFunctionUnits(a1);
        return (unsigned int)v14;
      }
    }
    v25 = v42;
    v26 = 0;
    *(_DWORD *)(a2 + 64) = v41;
    *(_DWORD *)(a2 + 80) = v25;
    if ( !v25 )
    {
LABEL_36:
      for ( i = 0; i < (unsigned int)v8; ++i )
      {
        v32 = 168LL * i;
        v33 = 2LL * *(unsigned int *)&v16[4].Data4[v32 + 4];
        v34 = dword_14001F6B0[4 * *(unsigned int *)&v16[4].Data4[v32 + 4]];
        if ( v34 )
        {
          *(_DWORD *)&v16[1].Data4[v32] = v34;
          *(_QWORD *)((char *)&v16[2].Data1 + v32) = (&off_14001F6B8)[v33];
          *(_DWORD *)&v16[1].Data4[v32 + 4] = 72;
        }
      }
      return (unsigned int)v14;
    }
    while ( 1 )
    {
      v27 = *v17;
      if ( *v17 != -1 )
      {
        if ( v27 < 0 )
        {
          *v17 = v27 & 0x7FFFFFFF;
LABEL_34:
          v25 = v42;
          goto LABEL_35;
        }
        v41 = v8;
        if ( (_DWORD)v8 )
        {
          v28 = v8;
          v29 = v8;
          v30 = v8;
          while ( *v17 != *(&v16[5].Data1 + 42 * (unsigned int)(v29 - 1)) )
          {
            v41 = --v28;
            v29 = v28;
            v30 = v28;
            if ( !v28 )
            {
              goto LABEL_35;
            }
          }
          *v17 = v30 - 1;
          goto LABEL_34;
        }
      }
LABEL_35:
      v17 += 4;
      if ( ++v26 >= v25 )
      {
        goto LABEL_36;
      }
    }
  }
  return result;
}
