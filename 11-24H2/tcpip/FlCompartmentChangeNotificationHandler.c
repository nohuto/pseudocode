/*
 * XREFs of FlCompartmentChangeNotificationHandler @ 0x1401B6280
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     FllpCreateLoopbackInterface @ 0x1401B687C (FllpCreateLoopbackInterface.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1401B6B0C (FllpDeleteLoopbackInterfaces.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1401B6C64 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 *     FllpGetCompartmentInformation @ 0x1401B6D04 (FllpGetCompartmentInformation.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall FlCompartmentChangeNotificationHandler(__int64 a1, unsigned int **a2, __int64 a3, int a4)
{
  int v6; // r9d
  int v7; // r9d
  unsigned int *v8; // rax
  __int64 v9; // r14
  __int64 **v10; // rsi
  unsigned int v11; // r15d
  __int64 *i; // rbx
  __int64 v13; // r8
  unsigned int *v14; // r8
  __int64 v15; // r8
  KIRQL v16[16]; // [rsp+20h] [rbp-39h] BYREF
  _OWORD v17[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v18; // [rsp+50h] [rbp-9h]
  __int128 v19; // [rsp+60h] [rbp+7h] BYREF
  __int128 v20; // [rsp+70h] [rbp+17h]
  __int64 v21; // [rsp+80h] [rbp+27h]

  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v6 = a4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
        FllpEnumerateAndCreateLoopbackInterfaces();
    }
    else
    {
      v8 = *a2;
      v9 = a1 + 440;
      v16[0] = 0;
      v10 = (__int64 **)(a1 + 464);
      v11 = *v8;
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 440), v16);
      for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
      {
        if ( *((_DWORD *)i + 272) == v11 )
        {
          *(_QWORD *)&v19 = i[134];
          break;
        }
      }
      RtlReleaseReadLock(v9, v16[0]);
      if ( i != (__int64 *)v10 )
      {
        LOBYTE(v13) = 1;
        FllpDeleteLoopbackInterfaces(a1, &v19, v13);
      }
    }
  }
  else if ( (int)FllpGetCompartmentInformation(0LL, *a2, &v19) >= 0 )
  {
    v14 = *a2;
    v17[0] = v19;
    v15 = *v14;
    v18 = v21;
    v17[1] = v20;
    FllpCreateLoopbackInterface(a1, v17, v15);
  }
}
