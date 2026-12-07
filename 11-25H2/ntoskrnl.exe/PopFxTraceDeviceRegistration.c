/*
 * XREFs of PopFxTraceDeviceRegistration
 * Callers:
 *     PopDiagTraceFxRundown
 *     PopFxRegisterDevice
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PopDiagTraceFxComponentRegistration
 *     PopDiagTraceFxDeviceRegistration
 *     PopFxAddLogEntry
 *     PopFxTracePerfRegistration
 *     PopPepGetComponentVetoMasks
 *     PopPepGetDeviceVetoMasks
 */

void __fastcall PopFxTraceDeviceRegistration(__int64 a1, char a2)
{
  unsigned int *v3; // rbx
  __int64 *v5; // r15
  const EVENT_DESCRIPTOR *v6; // rdi
  __int64 v7; // rcx
  const EVENT_DESCRIPTOR *v8; // rax
  unsigned int v9; // edi
  __int64 *v10; // rdx
  unsigned int v11; // ebx
  char *Pool2; // rax
  _DWORD *v13; // rsi
  __int64 v14; // rcx
  unsigned int v15; // ebx
  char *v16; // r13
  __int64 v17; // r12
  __int64 v18; // r14
  __int64 i; // r9
  __int64 v20; // r8
  int v21; // eax
  int *v22; // rcx
  __int64 *v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rax
  unsigned int v26; // ecx
  const EVENT_DESCRIPTOR *EventDescriptor; // [rsp+48h] [rbp-60h]
  __int64 v29; // [rsp+50h] [rbp-58h] BYREF
  int v30; // [rsp+58h] [rbp-50h]

  v3 = (unsigned int *)(a1 + 868);
  v5 = (__int64 *)(a1 + 48);
  if ( a2 )
  {
    v6 = &POP_ETW_EVENT_DEVICE_REGISTRATION_RUNDOWN;
  }
  else
  {
    PopFxAddLogEntry(*v5, 0, 1, *v3);
    v6 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_DEVICE_REGISTRATION;
  }
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, v6) )
  {
    v7 = *(_QWORD *)(a1 + 56);
    v29 = 0LL;
    v30 = 0;
    PopPepGetDeviceVetoMasks(v7, (__int64)&v29);
    PopDiagTraceFxDeviceRegistration(
      v6,
      *v5,
      *(_QWORD *)(a1 + 64),
      *(_DWORD *)(*v5 + 156),
      *(_DWORD *)(a1 + 32),
      (unsigned __int16 *)(*v5 + 128),
      *v3,
      (__int64)&v29);
    v8 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_COMPONENT_REGISTRATION_RUNDOWN;
    if ( !a2 )
    {
      v8 = &POP_ETW_EVENT_COMPONENT_REGISTRATION;
    }
    EventDescriptor = v8;
    if ( EtwEventEnabled(PopDiagHandle, v8) )
    {
      v9 = *v3;
      if ( *v3 )
      {
        v10 = *(__int64 **)(a1 + 872);
        v11 = *(_DWORD *)(*v10 + 156);
        if ( v9 > 1 )
        {
          v23 = v10 + 1;
          v24 = v9 - 1;
          do
          {
            v25 = *v23++;
            v26 = *(_DWORD *)(v25 + 156);
            if ( v26 <= v11 )
            {
              v26 = v11;
            }
            v11 = v26;
            --v24;
          }
          while ( v24 );
        }
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 28 * v11, 'MXFP');
        v13 = Pool2;
        if ( Pool2 )
        {
          v14 = v11;
          v15 = 0;
          v16 = &Pool2[24 * v14];
          if ( v9 )
          {
            v17 = 0LL;
            do
            {
              v18 = *(_QWORD *)(v17 + *(_QWORD *)(a1 + 872));
              memset_0(v16, 0, 4LL * *(unsigned int *)(v18 + 156));
              PopPepGetComponentVetoMasks(*(_QWORD *)(a1 + 56), v15, (__int64)v16);
              for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v18 + 156); v13[2 * v20 + 5] = v21 )
              {
                v20 = 3 * i;
                *(_QWORD *)&v13[2 * v20] = *(_QWORD *)(*(_QWORD *)(v18 + 160) + 24 * i);
                *(_QWORD *)&v13[2 * v20 + 2] = *(_QWORD *)(*(_QWORD *)(v18 + 160) + 24 * i + 8);
                v13[2 * v20 + 4] = *(_DWORD *)(*(_QWORD *)(v18 + 160) + 24 * i + 16);
                v21 = *(_DWORD *)&v16[4 * i];
                i = (unsigned int)(i + 1);
              }
              PopDiagTraceFxComponentRegistration(
                EventDescriptor,
                *v5,
                v15,
                *(int *)(v18 + 88) < 0,
                *(_DWORD *)(v18 + 152),
                *(_DWORD *)(v18 + 156),
                (__int64)v13);
              v22 = *(int **)(v18 + 424);
              if ( v22 )
              {
                PopFxTracePerfRegistration(v22, a2);
              }
              ++v15;
              v17 += 8LL;
            }
            while ( v15 < v9 );
          }
          ExFreePoolWithTag(v13, 'MXFP');
        }
      }
    }
  }
}
