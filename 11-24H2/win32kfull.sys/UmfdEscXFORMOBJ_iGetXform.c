/*
 * XREFs of ?UmfdEscXFORMOBJ_iGetXform@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     __security_check_cookie
 */

void __fastcall UmfdEscXFORMOBJ_iGetXform(volatile void **a1, __int64 a2)
{
  int *v3; // rdi
  struct UmfdTls *v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rsi
  _QWORD *v8; // rax
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]

  v3 = (int *)(a1 + 1);
  v4 = UmfdTls::EnsureTls((__int64)a1, a2);
  v5 = 0;
  if ( v4 && (v6 = *((_QWORD *)v4 + 5)) != 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v7 = v6 + 224;
    if ( v6 == -224 )
    {
      v5 = -1;
    }
    else
    {
      EXFORMOBJ::vGetCoefficient(v6 + 224, (__int64)&v9);
      if ( (*(_DWORD *)(*(_QWORD *)v7 + 32LL) & 0x43) == 1 )
      {
        v5 = 2;
      }
      else if ( (*(_DWORD *)(*(_QWORD *)v7 + 32LL) & 0x43) == 3 )
      {
        v5 = 1;
      }
      else if ( (*(_DWORD *)(*(_QWORD *)v7 + 32LL) & 0x43) != 0x43 )
      {
        v5 = 3;
      }
    }
    *v3 = v5;
    ProbeForWrite(a1[2], 0x18uLL, 4u);
    v8 = a1[2];
    *(_OWORD *)v8 = v9;
    v8[2] = v10;
  }
  else
  {
    *v3 = -1;
  }
}
