/*
 * XREFs of FlSetAllVirtualInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FlIfCreateVirtualInterface
 *     FlIfDeleteVirtualInterface
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlIfFindCompartment
 *     FlpAddInterface
 *     FlpCreateClientInterface
 *     FlpDereferenceClientInterface
 *     FlpDereferenceInterface
 *     FlpFindInterface
 *     FlpLogVirtualIfCtlError
 *     FlpSetVirtualInterfaceHelper
 */

__int64 __fastcall FlSetAllVirtualInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  __int64 v3; // r12
  char v5; // si
  __int64 v6; // r14
  __int64 v7; // r15
  int *v8; // rbx
  int v9; // eax
  int v10; // edi
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int v14; // r13d
  volatile signed __int32 *Interface; // rax
  __int64 v16; // r9
  __int64 v17; // r8
  int v18; // eax
  int Compartment; // eax
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 *ClientInterface; // r14
  char *v23; // rcx
  char v24; // cl
  int v25; // edx
  int v26; // [rsp+78h] [rbp-19h] BYREF
  unsigned int v27; // [rsp+7Ch] [rbp-15h] BYREF
  int v28; // [rsp+80h] [rbp-11h] BYREF
  __int64 v29; // [rsp+88h] [rbp-9h]
  __int64 v30; // [rsp+90h] [rbp-1h] BYREF
  char *v31; // [rsp+98h] [rbp+7h]
  __int128 v32; // [rsp+A0h] [rbp+Fh] BYREF
  __int128 v33; // [rsp+B0h] [rbp+1Fh] BYREF

  v1 = *a1;
  v2 = a1[4];
  v3 = a1[2];
  v31 = (char *)v2;
  v5 = 22;
  v6 = *(_QWORD *)(v1 + 40);
  v7 = 0LL;
  v29 = v6;
  v26 = 22;
  v27 = 0;
  v33 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v28 = 0;
  if ( *((_DWORD *)a1 + 13) )
  {
    goto LABEL_5;
  }
  v8 = (int *)(a1 + 6);
  v9 = *((_DWORD *)a1 + 12);
  if ( v9 == 4 )
  {
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v3 + 24) )
  {
    if ( v9 )
    {
      goto LABEL_13;
    }
  }
  else if ( v9 )
  {
LABEL_5:
    v10 = -1073741811;
    v8 = (int *)(a1 + 6);
    v5 = 0;
    goto LABEL_6;
  }
  if ( !v2 )
  {
    goto LABEL_5;
  }
LABEL_13:
  v12 = *(_DWORD *)(v3 + 28);
  if ( v12 > 2 )
  {
    goto LABEL_5;
  }
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( !v13 )
    {
      v14 = 3;
      goto LABEL_20;
    }
    if ( v13 == 1 )
    {
      v14 = 1;
      goto LABEL_20;
    }
  }
  v14 = 0;
LABEL_20:
  Interface = FlpFindInterface(v6 + 440, *(_QWORD *)v3, 0);
  v17 = 0LL;
  v7 = (__int64)Interface;
  if ( !Interface )
  {
    v10 = -1073741275;
    v5 = 8;
    goto LABEL_6;
  }
  if ( *v8 )
  {
    if ( *v8 == 1 )
    {
      LOBYTE(v16) = 1;
      LOBYTE(v17) = 1;
      if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(
                              *((unsigned int *)Interface + 276),
                              (__int64)(Interface + 238),
                              v17,
                              v16,
                              0LL) )
      {
        Compartment = FlIfFindCompartment(v3 + 8, (__int64)&v27, (__int64)&v33, (__int64)&v32);
        v21 = 0LL;
        v10 = Compartment;
        if ( Compartment >= 0 )
        {
          LOBYTE(v20) = 1;
          LOBYTE(v21) = 1;
          if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(v27, (__int64)&v32, v21, v20, 0LL) )
          {
            ClientInterface = FlpCreateClientInterface(v7);
            if ( ClientInterface )
            {
              KeEnterCriticalRegion();
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              v10 = FlIfCreateVirtualInterface(
                      v7,
                      v3 + 8,
                      *(_DWORD *)(v3 + 24),
                      v14,
                      1,
                      0LL,
                      0,
                      v27,
                      &v32,
                      &v33,
                      *(_WORD *)(v29 + 92),
                      &v30,
                      &v28,
                      &v26);
              if ( v10 >= 0 )
              {
                v23 = v31;
                ClientInterface[11] = v30;
                *((_DWORD *)ClientInterface + 24) = v28;
                *((_DWORD *)ClientInterface + 26) = v27;
                *((_DWORD *)ClientInterface + 25) = *(_DWORD *)(v3 + 24);
                *((_DWORD *)ClientInterface + 32) = v14;
                *(_OWORD *)((char *)ClientInterface + 108) = FlIfIsolationTag;
                if ( v23 )
                {
                  v24 = *v23;
                  if ( v24 != -1 )
                  {
                    *((_BYTE *)ClientInterface + 64) ^= (*((_BYTE *)ClientInterface + 64) ^ (2 * v24)) & 2;
                  }
                }
                v10 = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)ClientInterface);
                ExReleaseResourceLite(&Resource);
                KeLeaveCriticalRegion();
                if ( v10 >= 0 )
                {
                  goto LABEL_9;
                }
                v25 = *(_DWORD *)(v3 + 24);
                v28 = 0;
                v5 = 19;
                FlIfDeleteVirtualInterface(v7, v25, 1, *(_WORD *)(v29 + 92), &v28);
                FlpDereferenceClientInterface((__int64)ClientInterface);
              }
              else
              {
                ExReleaseResourceLite(&Resource);
                KeLeaveCriticalRegion();
                FlpDereferenceClientInterface((__int64)ClientInterface);
                v5 = v26;
              }
            }
            else
            {
              v10 = -1073741670;
              v5 = 1;
            }
            v6 = v29;
          }
          else
          {
            v10 = -1073741275;
            v5 = 3;
          }
        }
        else
        {
          v5 = 6;
        }
      }
      else
      {
        v10 = -1073741275;
        v5 = 4;
      }
      goto LABEL_6;
    }
    if ( *v8 != 3 )
    {
      v10 = -1073741637;
      goto LABEL_6;
    }
    v18 = FlIfDeleteVirtualInterfaceHelper((__int64)Interface, *(_DWORD *)(v3 + 24), 1, *(_WORD *)(v6 + 92), 1, &v26);
  }
  else
  {
    v18 = FlpSetVirtualInterfaceHelper((__int64)Interface, v3, v2, (__int64)&v26);
  }
  v10 = v18;
  if ( v18 >= 0 )
  {
LABEL_9:
    FlpDereferenceInterface(v7);
    return (unsigned int)v10;
  }
  v5 = v26;
LABEL_6:
  if ( unk_1402339CE < 0 )
  {
    FlpLogVirtualIfCtlError(*v8, *(_WORD *)(v6 + 92), v3, v10, v5, 1);
  }
  if ( v7 )
  {
    goto LABEL_9;
  }
  return (unsigned int)v10;
}
