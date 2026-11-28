/*
 * XREFs of SrpCreateEnterpriseContext @ 0x14003397C
 * Callers:
 *     GetEnterpriseContext @ 0x1400334D4 (GetEnterpriseContext.c)
 * Callees:
 *     CopyEnterpriseIds @ 0x140033AE8 (CopyEnterpriseIds.c)
 *     RtlUShortAdd @ 0x1400538A8 (RtlUShortAdd.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(unsigned __int64 a1, unsigned int a2, __int64 a3, _UNICODE_STRING **a4)
{
  unsigned int v7; // r9d
  unsigned __int64 v8; // r10
  int v9; // ecx
  unsigned __int64 v10; // rdi
  unsigned int v11; // eax
  NTSTATUS v12; // ebx
  unsigned int v13; // r12d
  _UNICODE_STRING *Pool2; // rax
  _UNICODE_STRING *v15; // r14
  unsigned int i; // r11d
  unsigned int v18; // r9d
  int v19; // r11d
  USHORT pusResult; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 && (!a2 || a3) && (a1 & 0xFFFFFFFFFFFFFF00uLL) == 0 )
  {
    if ( !a2 && (a1 & 1) == 0 && (a1 & 0xA) != 0 )
    {
      v10 = a1 & 0xFFFFFFFFFFFFFFF5uLL;
      *a4 = 0LL;
      v9 = 32;
      goto LABEL_8;
    }
    *a4 = 0LL;
    v7 = 0;
    v8 = a1;
    if ( a2 && a3 )
    {
      v7 = 16 * a2;
      if ( 16 * (unsigned __int64)a2 > 0xFFFFFFFF )
        return (unsigned int)-1073741675;
      for ( i = 0; i < a2; i = v19 + 1 )
      {
        pusResult = 0;
        v12 = RtlUShortAdd(*(_WORD *)(a3 + 16LL * i), 2u, &pusResult);
        if ( v12 < 0 )
          return (unsigned int)v12;
        if ( v18 + pusResult < v18 )
          return (unsigned int)-1073741675;
        v7 = v18 + pusResult;
      }
    }
    v9 = v7 + 32;
    v10 = v8;
    if ( v7 + 32 >= v7 )
    {
LABEL_8:
      v11 = v9 - 16;
      v12 = 0;
      if ( !a2 )
        v11 = v9;
      v13 = v11;
      Pool2 = (_UNICODE_STRING *)ExAllocatePool2(66LL, v11, 1950576197LL);
      v15 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, v13);
        *(_DWORD *)&v15->Length = 1;
        v15->Buffer = (PWCH)v10;
        *(_DWORD *)(&v15->MaximumLength + 1) = a2;
        CopyEnterpriseIds(v15 + 1);
        *a4 = v15;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return (unsigned int)v12;
    }
    return (unsigned int)-1073741675;
  }
  return 3221225485LL;
}
