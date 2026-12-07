/*
 * XREFs of PnpAddVetoInformation
 * Callers:
 *     PnpCollectOpenHandlesCallBack
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsReferenceSiloContext
 */

void __fastcall PnpAddVetoInformation(PVOID SiloContext, __int64 *a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  __int64 *v7; // rsi
  char v9; // r10
  __int64 *v10; // rax
  _QWORD *v11; // rsi
  __int64 **v12; // rax
  __int64 **v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD *Pool2; // rax
  __int64 **v17; // rax
  __int64 **v18; // rcx

  v3 = *a2;
  v4 = 0LL;
  v5 = 0LL;
  v7 = a2;
  v9 = 1;
  while ( 1 )
  {
    v10 = (__int64 *)(v3 - 24);
    if ( a2 == v10 + 3 )
    {
      break;
    }
    if ( *((_DWORD *)v10 + 4) == a3 )
    {
      v14 = *v10;
      v5 = v10;
      v9 = 0;
      while ( 1 )
      {
        v15 = v14 - 8;
        if ( v10 == (__int64 *)(v15 + 8) )
        {
          break;
        }
        if ( *(PVOID *)v15 == SiloContext )
        {
          return;
        }
        if ( *(_QWORD *)v15 > (unsigned __int64)SiloContext )
        {
          v5 = (__int64 *)(v15 + 8);
          break;
        }
        v14 = *(_QWORD *)(v15 + 8);
      }
    }
    else if ( *((_DWORD *)v10 + 4) > a3 )
    {
      v7 = v10 + 3;
      break;
    }
    v3 = v10[3];
  }
  if ( v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'OpnP');
    v4 = Pool2;
    if ( !Pool2 )
    {
      return;
    }
    *((_DWORD *)Pool2 + 4) = a3;
    v17 = (__int64 **)(Pool2 + 3);
    v18 = (__int64 **)v7[1];
    if ( *v18 != v7 )
    {
LABEL_9:
      __fastfail(3u);
    }
    *v17 = v7;
    v5 = v4;
    v17[1] = (__int64 *)v18;
    *v18 = (__int64 *)v17;
    v7[1] = (__int64)v17;
    v4[1] = (__int64)v4;
    *v4 = (__int64)v4;
  }
  v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'PpnP');
  if ( v11 )
  {
    PsReferenceSiloContext(SiloContext);
    *v11 = SiloContext;
    v12 = (__int64 **)(v11 + 1);
    v13 = (__int64 **)v5[1];
    if ( *v13 != v5 )
    {
      goto LABEL_9;
    }
    *v12 = v5;
    v11[2] = v13;
    *v13 = (__int64 *)v12;
    v5[1] = (__int64)v12;
  }
  else if ( v4 )
  {
    ExFreePoolWithTag(v4, 'OpnP');
  }
}
