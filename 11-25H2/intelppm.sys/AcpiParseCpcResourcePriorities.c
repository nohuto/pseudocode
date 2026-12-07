/*
 * XREFs of AcpiParseCpcResourcePriorities
 * Callers:
 *     <none>
 * Callees:
 *     AcpiParseCpcResourcePriorityRegisterDescriptor
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall AcpiParseCpcResourcePriorities(__int64 a1, PVOID **a2, unsigned int a3)
{
  unsigned int v3; // r15d
  int v4; // edi
  unsigned int v7; // esi
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  _DWORD *Pool2; // rax
  PVOID *v13; // r14
  _WORD *v14; // rbx
  unsigned int v15; // ebp
  __int64 v16; // rax
  USHORT v18; // r9
  PVOID *v19; // rbx
  __int64 v20; // rsi

  v3 = 0;
  v4 = 0;
  if ( a3 >= 8 )
  {
    *a2 = 0LL;
    v7 = 0;
    v8 = *(unsigned __int16 *)(a1 + 2);
    if ( (unsigned __int16)v8 >= 4u )
    {
      v9 = a1 + 4;
      v10 = a1 + 4 + v8;
      if ( a1 + 4 < v10 )
      {
        do
        {
          v11 = *(unsigned __int16 *)(v9 + 2);
          if ( (unsigned __int16)v11 < 4u )
          {
            v11 = 4LL;
          }
          ++v7;
          v9 += v11 + 4;
        }
        while ( v9 < v10 );
        if ( v7 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (int)(104 * v7 + 8), (ULONG)1919119952);
          v13 = (PVOID *)Pool2;
          if ( Pool2 )
          {
            v14 = (_WORD *)(a1 + 4);
            *Pool2 = v7;
            v15 = 0;
            while ( *v14 == 3 )
            {
              v4 = AcpiParseCpcResourcePriorityRegisterDescriptor((__int64)v14, &v13[13 * v15 + 1]);
              if ( v4 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_24;
                }
                v18 = 85;
                goto LABEL_23;
              }
              v16 = (unsigned __int16)v14[1];
              ++v3;
              if ( (unsigned __int16)v16 < 4u )
              {
                v16 = 4LL;
              }
              ++v15;
              v14 = (_WORD *)((char *)v14 + v16 + 4);
              if ( v15 >= v7 )
              {
                *a2 = v13;
                return (unsigned int)v4;
              }
            }
            v4 = -1072431096;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_24;
            }
            v18 = 84;
LABEL_23:
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              v18,
              (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
              v15);
LABEL_24:
            if ( v3 )
            {
              v19 = v13 + 1;
              v20 = v3;
              do
              {
                if ( *v19 )
                {
                  ExFreePoolWithTag(*v19, (ULONG)1919119952);
                }
                v19 += 13;
                --v20;
              }
              while ( v20 );
            }
            ExFreePoolWithTag(v13, (ULONG)1919119952);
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
  return (unsigned int)v4;
}
