/*
 * XREFs of AcpiParseCpcResourcePriorities
 * Callers:
 *     <none>
 * Callees:
 *     AcpiParseCpcResourcePriorityRegisterDescriptor
 *     Feature_Servicing_CppcResourcePriorityParsing__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall AcpiParseCpcResourcePriorities(__int64 a1, PVOID **a2, unsigned int a3)
{
  unsigned int v3; // r15d
  int v5; // ebx
  unsigned int v8; // ebp
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  _DWORD *Pool2; // rax
  PVOID *v14; // rsi
  _WORD *v15; // rdi
  unsigned int v16; // r14d
  __int64 v17; // rax
  USHORT v19; // r9
  PVOID *v20; // rdi
  __int64 v21; // rbp

  v3 = 0;
  v5 = 0;
  if ( ((unsigned int)Feature_Servicing_CppcResourcePriorityParsing__private_IsEnabledDeviceUsageNoInline()
     || *(_WORD *)(a1 + 2) >= 4u)
    && a3 >= 8 )
  {
    *a2 = 0LL;
    v8 = 0;
    v9 = *(unsigned __int16 *)(a1 + 2);
    if ( (unsigned __int16)v9 >= 4u )
    {
      v10 = a1 + 4;
      v11 = a1 + 4 + v9;
      if ( a1 + 4 < v11 )
      {
        do
        {
          v12 = *(unsigned __int16 *)(v10 + 2);
          if ( (unsigned __int16)v12 < 4u )
          {
            v12 = 4LL;
          }
          ++v8;
          v10 += v12 + 4;
        }
        while ( v10 < v11 );
        if ( v8 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (int)(104 * v8 + 8), (ULONG)1919119952);
          v14 = (PVOID *)Pool2;
          if ( Pool2 )
          {
            v15 = (_WORD *)(a1 + 4);
            *Pool2 = v8;
            v16 = 0;
            while ( *v15 == 3 )
            {
              v5 = AcpiParseCpcResourcePriorityRegisterDescriptor((__int64)v15, &v14[13 * v16 + 1]);
              if ( v5 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_26;
                }
                v19 = 85;
                goto LABEL_25;
              }
              v17 = (unsigned __int16)v15[1];
              ++v3;
              if ( (unsigned __int16)v17 < 4u )
              {
                v17 = 4LL;
              }
              ++v16;
              v15 = (_WORD *)((char *)v15 + v17 + 4);
              if ( v16 >= v8 )
              {
                *a2 = v14;
                return (unsigned int)v5;
              }
            }
            v5 = -1072431096;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_26;
            }
            v19 = 84;
LABEL_25:
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              v19,
              (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
              v16);
LABEL_26:
            if ( v3 )
            {
              v20 = v14 + 1;
              v21 = v3;
              do
              {
                if ( *v20 )
                {
                  ExFreePoolWithTag(*v20, (ULONG)1919119952);
                }
                v20 += 13;
                --v21;
              }
              while ( v21 );
            }
            ExFreePoolWithTag(v14, (ULONG)1919119952);
          }
          else
          {
            return (unsigned int)-1073741670;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}
