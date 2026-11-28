/*
 * XREFs of FlSetAllVirtualInterfaceParameters @ 0x14019E820
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceClientInterface @ 0x1400D4D78 (FlpDereferenceClientInterface.c)
 *     FlpCreateClientInterface @ 0x1400FCD04 (FlpCreateClientInterface.c)
 *     FlpAddInterface @ 0x1400FD95C (FlpAddInterface.c)
 *     FlpFindInterface @ 0x1400FF394 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     FlIfCreateVirtualInterface @ 0x14019C9E0 (FlIfCreateVirtualInterface.c)
 *     FlIfDeleteVirtualInterface @ 0x14019D15C (FlIfDeleteVirtualInterface.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x14019D45C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlIfFindCompartment @ 0x14019D720 (FlIfFindCompartment.c)
 *     FlpLogVirtualIfCtlError @ 0x14019EDE4 (FlpLogVirtualIfCtlError.c)
 *     FlpSetVirtualInterfaceHelper @ 0x14019EF90 (FlpSetVirtualInterfaceHelper.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall FlSetAllVirtualInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  char *v2; // rdi
  __int64 v3; // r12
  int v5; // esi
  __int64 v6; // r14
  volatile signed __int32 *v7; // r15
  _DWORD *v8; // rbx
  int v9; // eax
  int v10; // edi
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // r13d
  volatile signed __int32 *Interface; // rax
  __int64 v16; // r8
  int v17; // eax
  int Compartment; // eax
  __int64 v19; // r8
  _QWORD *ClientInterface; // r14
  char *v21; // rcx
  char v22; // cl
  unsigned int v23; // edx
  int v24; // [rsp+78h] [rbp-19h] BYREF
  unsigned int v25; // [rsp+7Ch] [rbp-15h] BYREF
  int v26; // [rsp+80h] [rbp-11h] BYREF
  __int64 v27; // [rsp+88h] [rbp-9h]
  __int64 v28; // [rsp+90h] [rbp-1h] BYREF
  char *v29; // [rsp+98h] [rbp+7h]
  __int128 v30; // [rsp+A0h] [rbp+Fh] BYREF
  __int128 v31; // [rsp+B0h] [rbp+1Fh] BYREF

  v1 = *a1;
  v2 = (char *)a1[4];
  v3 = a1[2];
  v29 = v2;
  v5 = 22;
  v6 = *(_QWORD *)(v1 + 40);
  v7 = 0LL;
  v27 = v6;
  v24 = 22;
  v25 = 0;
  v31 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v26 = 0;
  if ( *((_DWORD *)a1 + 13) )
    goto LABEL_5;
  v8 = a1 + 6;
  v9 = *((_DWORD *)a1 + 12);
  if ( v9 == 4 )
    goto LABEL_5;
  if ( *(_DWORD *)(v3 + 24) )
  {
    if ( v9 )
      goto LABEL_13;
  }
  else if ( v9 )
  {
LABEL_5:
    v10 = -1073741811;
    v8 = a1 + 6;
    v5 = 0;
    goto LABEL_6;
  }
  if ( !v2 )
    goto LABEL_5;
LABEL_13:
  v12 = *(_DWORD *)(v3 + 28);
  if ( v12 > 2 )
    goto LABEL_5;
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
  v16 = 0LL;
  v7 = Interface;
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
      if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(
                              *((unsigned int *)Interface + 276),
                              Interface + 238,
                              v16) )
      {
        Compartment = FlIfFindCompartment(v3 + 8, (__int64)&v25, (__int64)&v31, (__int64)&v30);
        v19 = 0LL;
        v10 = Compartment;
        if ( Compartment >= 0 )
        {
          LOBYTE(v19) = 1;
          if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(v25, &v30, v19) )
          {
            ClientInterface = FlpCreateClientInterface((__int64)v7);
            if ( ClientInterface )
            {
              KeEnterCriticalRegion();
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              v10 = FlIfCreateVirtualInterface(
                      (__int64)v7,
                      (_QWORD *)(v3 + 8),
                      *(_DWORD *)(v3 + 24),
                      v14,
                      1,
                      0LL,
                      0,
                      v25,
                      (__int64)&v30,
                      (__int64)&v31,
                      *(_WORD *)(v27 + 92),
                      &v28,
                      &v26,
                      &v24);
              if ( v10 >= 0 )
              {
                v21 = v29;
                ClientInterface[11] = v28;
                *((_DWORD *)ClientInterface + 24) = v26;
                *((_DWORD *)ClientInterface + 26) = v25;
                *((_DWORD *)ClientInterface + 25) = *(_DWORD *)(v3 + 24);
                *((_DWORD *)ClientInterface + 32) = v14;
                *(_OWORD *)((char *)ClientInterface + 108) = FlIfIsolationTag;
                if ( v21 )
                {
                  v22 = *v21;
                  if ( v22 != -1 )
                    *((_BYTE *)ClientInterface + 64) ^= (*((_BYTE *)ClientInterface + 64) ^ (2 * v22)) & 2;
                }
                v10 = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)ClientInterface);
                ExReleaseResourceLite(&Resource);
                KeLeaveCriticalRegion();
                if ( v10 >= 0 )
                  goto LABEL_9;
                v23 = *(_DWORD *)(v3 + 24);
                v26 = 0;
                v5 = 19;
                FlIfDeleteVirtualInterface((__int64)v7, v23, 1, *(_WORD *)(v27 + 92), &v26);
                FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterface);
              }
              else
              {
                ExReleaseResourceLite(&Resource);
                KeLeaveCriticalRegion();
                FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterface);
                v5 = v24;
              }
            }
            else
            {
              v10 = -1073741670;
              v5 = 1;
            }
            v6 = v27;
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
    v17 = FlIfDeleteVirtualInterfaceHelper((__int64)Interface, *(_DWORD *)(v3 + 24), 1, *(_WORD *)(v6 + 92), 1, &v24);
  }
  else
  {
    v17 = FlpSetVirtualInterfaceHelper(Interface, v3, v2, &v24);
  }
  v10 = v17;
  if ( v17 >= 0 )
  {
LABEL_9:
    FlpDereferenceInterface(v7);
    return (unsigned int)v10;
  }
  v5 = v24;
LABEL_6:
  if ( byte_1402338AE < 0 )
    FlpLogVirtualIfCtlError(*v8, *(unsigned __int16 *)(v6 + 92), v3, v10, v5, 1);
  if ( v7 )
    goto LABEL_9;
  return (unsigned int)v10;
}
