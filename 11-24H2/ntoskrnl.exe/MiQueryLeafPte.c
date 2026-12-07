/*
 * XREFs of MiQueryLeafPte
 * Callers:
 *     MiWalkPageTablesRecursively
 * Callees:
 *     KeBugCheckEx
 *     MiIdentifyPfnWrapper
 *     MiLocateCloneAddress
 */

__int64 __fastcall MiQueryLeafPte(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rdi
  __int64 v5; // r8
  __int64 *v6; // rsi
  unsigned __int64 v7; // rcx
  __int64 v8; // r11
  int v9; // edx
  ULONG_PTR v10; // r8
  char *v11; // rax
  int i; // r10d
  int v13; // ecx
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  char v23; // dl
  unsigned __int64 v24; // rax
  unsigned int v25; // r8d
  _KPROCESS *v26; // rcx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v29; // rcx
  __int64 v30; // rdx
  _KPROCESS *v31; // r9
  unsigned __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // rcx
  __int64 v38; // rbx

  v3 = *(_QWORD *)(a1 + 184);
  v4 = (__int64)((_QWORD)a2 << 25) >> 16;
  if ( v4 >= qword_140E2F408 )
  {
    v34 = qword_140E2F420;
    if ( !qword_140E2F420 )
    {
      v34 = 276840448LL;
      qword_140E2F430 = 0x10000000LL;
      qword_140E2F420 = 276840448LL;
      qword_140E2F428[0] = 276824064LL;
    }
    if ( v4 < v34 + qword_140E2F408 )
    {
      return 0LL;
    }
  }
  if ( a3 >= 1 || (*a2 & 1) == 0 )
  {
    return 0LL;
  }
  v5 = 48 * ((*a2 >> 12) & 0xFFFFFFFFFFLL);
  v6 = (__int64 *)(v5 - 0x220000000000LL);
  if ( (*(_DWORD *)v3 & 1) != 0 )
  {
    v7 = *(_QWORD *)(v3 + 16) + 1LL;
    *(_QWORD *)(v3 + 16) = v7;
    if ( v7 < *(_QWORD *)(v3 + 24) )
    {
      v8 = *(_QWORD *)(v3 + 8) + 8 * v7;
      *(_QWORD *)(v8 - 8) ^= (v4 ^ *(_QWORD *)(v8 - 8)) & 0xFFFFFFFFFFFFF000uLL;
      v9 = dword_140E2DC44;
      v10 = 0xAAAAAAAAAAAAAAABuLL * (v5 >> 4);
      if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
        || (v11 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, v10 < *(_QWORD *)v11)
        || dword_140E2DC40 != dword_140E2DC44 && v10 >= *((_QWORD *)v11 + 2) )
      {
        for ( i = 0; ; i = v13 + 1 )
        {
          while ( 1 )
          {
            if ( v9 < i )
            {
              KeBugCheckEx(0x1Au, 0x5180uLL, v10, 0LL, 0LL);
            }
            v13 = (i + v9) >> 1;
            v11 = (char *)qword_140E2DCA0 + 16 * v13;
            if ( v10 >= *(_QWORD *)v11 )
            {
              break;
            }
            if ( !v13 )
            {
              KeBugCheckEx(0x1Au, 0x5180uLL, v10, (ULONG_PTR)qword_140E2DCA0, 0LL);
            }
            v9 = v13 - 1;
          }
          if ( v13 == dword_140E2DC44 || v10 < *((_QWORD *)v11 + 2) )
          {
            break;
          }
        }
        dword_140E2DC40 = (i + v9) >> 1;
      }
      *(_QWORD *)(v8 - 8) = ((unsigned __int64)*((unsigned int *)v11 + 2) << 9) ^ (*(_QWORD *)(v8 - 8) ^ ((unsigned __int64)*((unsigned int *)v11 + 2) << 9)) & 0xFFFFFFFFFFFFF1FFuLL;
      *(_QWORD *)(v8 - 8) = ((unsigned __int64)v6[5] >> 55) ^ (*(_QWORD *)(v8 - 8) ^ ((unsigned __int64)v6[5] >> 55)) & 0xFFFFFFFFFFFFFEFFuLL;
      if ( v6[5] >= 0 )
      {
        v14 = *(_QWORD *)(v8 - 8) & 0xFFFFFFFFFFFFFF1FuLL;
        *(_QWORD *)(v8 - 8) = v14;
        v15 = (unsigned int)((unsigned __int64)v6[2] >> 5);
        v16 = v14 ^ (unsigned int)v15;
LABEL_17:
        *(_QWORD *)(v8 - 8) = v15 ^ v16 & 0xFFFFFFFFFFFFFFE0uLL;
        return 0LL;
      }
      if ( (*(_DWORD *)v3 & 2) != 0 )
      {
        v18 = *(_QWORD *)(v8 - 8) & 0xFFFFFFFFFFFFF11FuLL | 0xE0;
      }
      else
      {
        if ( (v6[3] & 0x3FFFFFFFFFFFFFFFuLL) < 7 )
        {
          v35 = v6[3] & 0x3FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v35 = 7LL;
        }
        v18 = (32 * v35) ^ (*(_QWORD *)(v8 - 8) ^ (32 * v35)) & 0xFFFFFFFFFFFFFF1FuLL;
      }
      *(_QWORD *)(v8 - 8) = v18;
      v19 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v20 = *(_QWORD *)v19;
      if ( v19 < 0xFFFFF6FB7DBED000uLL || v19 > 0xFFFFF6FB7DBED7F8uLL )
      {
        v21 = *(_QWORD *)v19;
        v22 = v20 >> 60;
      }
      else
      {
        if ( (v20 & 1) != 0 && ((v20 & 0x42) == 0 || (v20 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v29 = *(_QWORD *)(KernelWaitTime + 8 * ((v19 >> 3) & 0x1FF));
              if ( (v29 & 0x20) != 0 )
              {
                v20 |= 0x20uLL;
              }
              v30 = v20 | 0x42;
              if ( (v29 & 0x42) == 0 )
              {
                v30 = v20;
              }
              v20 = v30;
            }
          }
        }
        v21 = *(_QWORD *)v19;
        v22 = v20 >> 60;
        v23 = *(_QWORD *)v19;
        if ( (v21 & 1) != 0 && ((v21 & 0x42) == 0 || (v21 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
        {
          v31 = KeGetCurrentThread()->ApcState.Process;
          if ( v31->AddressPolicy != 1 )
          {
            v32 = v31[2].KernelWaitTime;
            if ( v32 )
            {
              v33 = *(_QWORD *)(v32 + 8 * ((v19 >> 3) & 0x1FF));
              if ( (v33 & 0x20) != 0 )
              {
                v23 = v21 | 0x20;
              }
              LOBYTE(v21) = v23 | 0x42;
              if ( (v33 & 0x42) == 0 )
              {
                LOBYTE(v21) = v23;
              }
            }
          }
        }
      }
      v24 = v22 & 7;
      if ( (_DWORD)v24 )
      {
        if ( (v21 & 0x18) == 8 )
        {
          v24 = (unsigned int)v24 | 0x18;
        }
        else
        {
          if ( (v21 & 0x10) == 0 )
          {
LABEL_38:
            v15 = (unsigned int)v24;
            v16 = *(_QWORD *)(v8 - 8) ^ v24;
            goto LABEL_17;
          }
          v24 = (unsigned int)v24 | 8;
        }
      }
      if ( !(_DWORD)v24 )
      {
        v25 = (*((_DWORD *)v6 + 4) >> 5) & 0x1F;
        if ( (v6[5] & 0x10000000000LL) == 0 && v6[1] > 0 )
        {
          v36 = (unsigned int)MmMakeProtectNotWriteCopy[v25];
          v15 = (unsigned int)v36;
          v16 = *(_QWORD *)(v8 - 8) ^ v36;
          goto LABEL_17;
        }
        v26 = KeGetCurrentThread()->ApcState.Process;
        if ( v26[1].IdealProcessorAssignmentBlock )
        {
          if ( MiLocateCloneAddress((__int64)v26, v6[1] | 0x8000000000000000uLL) )
          {
            v25 = MmMakeProtectNotWriteCopy[v25];
          }
        }
        v24 = v25;
      }
      goto LABEL_38;
    }
  }
  else
  {
    if ( v6[5] >= 0 )
    {
      return 0LL;
    }
    v37 = *(_QWORD *)(v3 + 16) + 1LL;
    *(_QWORD *)(v3 + 16) = v37;
    if ( v37 < *(_QWORD *)(v3 + 24) )
    {
      v38 = 32 * v37 + *(_QWORD *)(v3 + 8);
      MiIdentifyPfnWrapper(v5 - 0x220000000000LL, (__int64 *)(v38 - 32));
      *(_QWORD *)(v38 - 8) = v4;
      return 0LL;
    }
  }
  return 5LL;
}
