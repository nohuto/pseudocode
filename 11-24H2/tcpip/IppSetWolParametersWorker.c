/*
 * XREFs of IppSetWolParametersWorker @ 0x14010BDA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x14004AEBC (IppGetNextAddress.c)
 *     IppAddWolForAddress @ 0x14010BF78 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14010C830 (IppRemoveWolForAddress.c)
 *     IppSetWolOnInterface @ 0x140129280 (IppSetWolOnInterface.c)
 *     IppUpdateWolForAddress @ 0x1401314D4 (IppUpdateWolForAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x140178844 (IppUpdateWolForAllAddresses.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // r8
  KSPIN_LOCK *v7; // r10
  bool v8; // zf
  size_t v9; // rdi
  __int64 v10; // rdx
  size_t v11; // rbp
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  __int128 v15; // [rsp+28h] [rbp-20h] BYREF

  v2 = (_QWORD *)P[2];
  v4 = v2[1];
  if ( v4 )
  {
    v5 = *((_BYTE *)v2 + 16);
    if ( (v5 & 0x20) != 0 )
    {
      IppRemoveWolForAddress(v4, 0LL);
      v4 = v2[1];
      LOBYTE(v6) = 1;
LABEL_6:
      LOBYTE(a2) = *((_BYTE *)v2 + 18);
      IppAddWolForAddress(v4, a2, v6);
      goto LABEL_25;
    }
    if ( (v5 & 8) != 0 )
    {
      v6 = 0LL;
      goto LABEL_6;
    }
    if ( (v5 & 0x10) != 0 )
    {
      IppRemoveWolForAddress(v4, 0LL);
      IppUpdateWolForAllAddresses(*(_QWORD *)(v2[1] + 8LL), v2);
    }
    else if ( (v5 & 0x40) != 0 )
    {
      LOBYTE(a2) = 1;
      IppRemoveWolForAddress(v4, a2);
    }
  }
  else
  {
    v7 = (KSPIN_LOCK *)*v2;
    v14 = 0LL;
    v8 = (v2[2] & 1) == 0;
    v15 = 0LL;
    v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v7 + 40) + 16LL) + 6LL);
    if ( !v8 )
    {
      IppSetWolOnInterface(v7, 10 - (unsigned int)(*((_BYTE *)v2 + 17) != 0));
      v7 = (KSPIN_LOCK *)*v2;
    }
    if ( (v2[2] & 3) != 0 && (int)IppGetNextAddress(v7, 0LL, (__int64)(v7 + 74), &v14) >= 0 )
    {
      v11 = v9;
      do
      {
        v12 = v14;
        if ( (v2[2] & 1) != 0 )
        {
          if ( *((_BYTE *)v2 + 17) )
          {
            if ( *(int *)(v14 + 104) >= 3 )
            {
              LOBYTE(v10) = *((_BYTE *)v2 + 18);
              IppAddWolForAddress(v14, v10, 0LL);
            }
          }
          else
          {
            IppRemoveWolForAddress(v14, 0LL);
          }
        }
        else
        {
          IppUpdateWolForAddress(v14, v2);
        }
        memmove(&v15, **(const void ***)(v12 + 16), v11);
        IppDereferenceLocalAddress(v12);
      }
      while ( (int)IppGetNextAddress((KSPIN_LOCK *)*v2, &v15, *v2 + 592LL, &v14) >= 0 );
    }
    if ( (v2[2] & 5) != 0 )
      IppSetWolOnInterface(*v2, 12 - (unsigned int)(*((_BYTE *)v2 + 19) != 0));
  }
LABEL_25:
  if ( *v2 )
    IppDereferenceInterface((PVOID)*v2);
  v13 = v2[1];
  if ( v13 )
    IppDereferenceLocalAddress(v13);
  ExFreePoolWithTag(P, 0);
}
