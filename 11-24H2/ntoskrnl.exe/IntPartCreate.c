/*
 * XREFs of IntPartCreate
 * Callers:
 *     KiIntSteerInit
 * Callees:
 *     ExFreePoolWithTag
 *     IntpAllocateGroupContext
 *     IntpAllocateProcessorContext
 *     IntPartCriticalFailure
 *     IntpAssignProcessorsToPartitions
 *     IntpInitClassContext
 *     IntpMergeClassContexts
 */

__int64 __fastcall IntPartCreate(unsigned __int16 a1, char a2, __int64 a3)
{
  char *GroupContext; // rbp
  int v5; // ebx
  _BYTE *v6; // r12
  unsigned __int8 v7; // si
  _QWORD *inited; // rax
  _BYTE *v9; // rdi
  __int64 v10; // rcx
  unsigned __int8 v11; // r10
  __int64 i; // r8
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned __int8 v15; // r15
  __int64 j; // rsi
  char *v17; // r13
  unsigned __int8 v19; // [rsp+50h] [rbp+8h] BYREF
  char v20; // [rsp+51h] [rbp+9h]
  unsigned int v21; // [rsp+60h] [rbp+18h] BYREF
  int v22; // [rsp+64h] [rbp+1Ch]

  v22 = HIDWORD(a3);
  v20 = HIBYTE(a1);
  v21 = 0;
  v19 = 0;
  GroupContext = 0LL;
  v5 = 0;
  v6 = IntpAllocateProcessorContext(a1, &v19);
  if ( !v6 )
  {
    v5 = -1073741670;
LABEL_27:
    ExFreePoolWithTag(GroupContext, 'PIeK');
    GroupContext = 0LL;
    goto LABEL_28;
  }
  if ( (a2 & 1) != 0 || v19 <= 0x10u )
  {
    v7 = 1;
  }
  else
  {
    v7 = 4;
    if ( v19 <= 0x20u )
    {
      v7 = 2;
    }
  }
  inited = IntpInitClassContext(v6, v19, &v21);
  v9 = inited;
  if ( !inited )
  {
    goto LABEL_10;
  }
  IntpMergeClassContexts((__int64)inited, v21, v7);
  v11 = 0;
  for ( i = 0LL; (unsigned int)i < v21; i = (unsigned int)(i + 1) )
  {
    v13 = (unsigned __int8)v9[24 * i + 1];
    if ( (_BYTE)v13 )
    {
      v10 = v7;
      v14 = v13 / v7;
      v9[24 * i + 16] = v14;
      if ( !(_BYTE)v14 )
      {
        IntPartCriticalFailure(0x1002uLL, (unsigned __int8)v9[24 * i]);
      }
      v11 += v14;
    }
  }
  GroupContext = IntpAllocateGroupContext(v10, v11);
  if ( GroupContext )
  {
    v15 = 0;
    for ( j = 0LL; (unsigned int)j < v21; j = (unsigned int)(j + 1) )
    {
      v17 = &v9[24 * j];
      if ( v17[1] )
      {
        v5 = IntpAssignProcessorsToPartitions((__int64)&v9[24 * j], (ULONG_PTR)&GroupContext[16 * v15 + 8], v17[16]);
        if ( v5 < 0 )
        {
          break;
        }
        v15 += v17[16];
      }
    }
  }
  else
  {
LABEL_10:
    v5 = -1073741670;
  }
  ExFreePoolWithTag(v6, 'PIeK');
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'PIeK');
  }
  if ( v5 < 0 )
  {
    goto LABEL_27;
  }
LABEL_28:
  KiInterruptPartitions = (__int64)GroupContext;
  return (unsigned int)v5;
}
