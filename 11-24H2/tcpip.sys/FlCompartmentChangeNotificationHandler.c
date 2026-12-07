/*
 * XREFs of FlCompartmentChangeNotificationHandler
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FllpCreateLoopbackInterface
 *     FllpDeleteLoopbackInterfaces
 *     FllpEnumerateAndCreateLoopbackInterfaces
 *     FllpGetCompartmentInformation
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

void __fastcall FlCompartmentChangeNotificationHandler(ULONG_PTR a1, __int64 *a2, __int64 a3, int a4)
{
  int v6; // r9d
  int v7; // r9d
  int *v8; // rax
  __int64 v9; // r14
  __int64 **v10; // rsi
  int v11; // r15d
  __int64 *i; // rbx
  _DWORD *v13; // r8
  KIRQL v14[16]; // [rsp+20h] [rbp-39h] BYREF
  _OWORD v15[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v16; // [rsp+50h] [rbp-9h]
  __int128 v17; // [rsp+60h] [rbp+7h] BYREF
  __int128 v18; // [rsp+70h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+27h]

  v19 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v6 = a4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        FllpEnumerateAndCreateLoopbackInterfaces(a1);
      }
    }
    else
    {
      v8 = (int *)*a2;
      v9 = a1 + 440;
      v14[0] = 0;
      v10 = (__int64 **)(a1 + 464);
      v11 = *v8;
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 440), v14);
      for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
      {
        if ( *((_DWORD *)i + 272) == v11 )
        {
          *(_QWORD *)&v17 = i[134];
          break;
        }
      }
      RtlReleaseReadLock(v9, v14[0]);
      if ( i != (__int64 *)v10 )
      {
        FllpDeleteLoopbackInterfaces(a1, &v17, 1);
      }
    }
  }
  else if ( (int)FllpGetCompartmentInformation(0, *a2, (__int64)&v17) >= 0 )
  {
    v13 = (_DWORD *)*a2;
    v15[0] = v17;
    LODWORD(v13) = *v13;
    v16 = v19;
    v15[1] = v18;
    FllpCreateLoopbackInterface(a1, (__int64)v15, (int)v13);
  }
}
