/*
 * XREFs of LegacyGroupInterfaces @ 0x140029508
 * Callers:
 *     CreateFunctionList @ 0x140028B74 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     CleanFunctionList @ 0x14000D8D8 (CleanFunctionList.c)
 *     InitializeFunctionAssoc @ 0x14000D994 (InitializeFunctionAssoc.c)
 *     RecordStartFailData @ 0x14000FDFC (RecordStartFailData.c)
 *     GetFunctionInterfaceListBase @ 0x140029CB0 (GetFunctionInterfaceListBase.c)
 */

__int64 __fastcall LegacyGroupInterfaces(__int64 a1, char **a2, unsigned int *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // edx
  char *Pool2; // rbp
  unsigned int v11; // ebx
  __int64 result; // rax
  unsigned int i; // esi
  __int64 FunctionInterfaceListBase; // rax
  int v15; // r15d
  size_t Size; // [rsp+30h] [rbp-38h]
  unsigned int v17; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v17 = 0;
  v6 = a1;
  *a3 = 0;
  v7 = 0;
  while ( GetFunctionInterfaceListBase(a1, v5, &v17) )
  {
    ++v7;
    a1 = v6;
    v5 = v7;
  }
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v6 + 1376), v8, 8, 64, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
    }
    LODWORD(Size) = 9;
    v11 = -1073741668;
    RecordStartFailData(v6, 0xC000009C, 0, -1610612730, 1128680497, *(void **)(v6 + 48), Size);
    return v11;
  }
  Pool2 = (char *)ExAllocatePool2(64LL, 88LL * v7, 1130525525LL);
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v6 + 1376), v9, 8, 65, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
    }
    LODWORD(Size) = 0;
    v11 = -1073741670;
    RecordStartFailData(v6, 0xC000009A, 0, -1610612731, 1128680498, 0LL, Size);
    return v11;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v7 )
    {
      *a2 = Pool2;
      result = 0LL;
      *a3 = v7;
      return result;
    }
    FunctionInterfaceListBase = GetFunctionInterfaceListBase(v6, i, &v17);
    if ( FunctionInterfaceListBase )
    {
      v15 = InitializeFunctionAssoc(
              v6,
              (__int64)&Pool2[88 * i],
              *(unsigned __int8 *)(*(_QWORD *)FunctionInterfaceListBase + 2LL),
              v17);
      if ( v15 < 0 )
        break;
    }
    Pool2[88 * i + 4] = i;
  }
  CleanFunctionList(Pool2, v7);
  return (unsigned int)v15;
}
