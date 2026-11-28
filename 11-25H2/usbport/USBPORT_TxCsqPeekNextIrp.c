/*
 * XREFs of USBPORT_TxCsqPeekNextIrp @ 0x180032740
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_TxCsqFindIrp @ 0x180022F90 (USBPORT_TxCsqFindIrp.c)
 */

__int64 __fastcall USBPORT_TxCsqPeekNextIrp(char *Csq, __int64 Irp, PVOID PeekContext)
{
  char *v3; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  char *v11; // r8
  char *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  char *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx

  v3 = Csq - 800;
  v6 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *((_QWORD *)v3 + 2);
  v8 = *(_QWORD *)(v7 + 64);
  v9 = v8;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v10 + 24) = 0LL;
    *(_DWORD *)v10 = 810580052;
    *(_QWORD *)(v10 + 8) = Irp;
    *(_QWORD *)(v10 + 16) = PeekContext;
    v8 = *(_QWORD *)(v7 + 64);
    v9 = v8;
  }
  if ( !Irp )
  {
    v11 = v3 + 864;
LABEL_8:
    v11 = *(char **)v11;
    if ( v11 )
    {
      v14 = v8;
      v15 = v3 + 864;
      do
      {
        v8 = v14;
        if ( v11 == v15 )
          break;
        if ( *(_QWORD *)(v9 + 40) )
        {
          v16 = *(_QWORD *)(v9 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
          *(_QWORD *)(v16 + 24) = 0LL;
          *(_DWORD *)v16 = 844134484;
          *(_QWORD *)(v16 + 8) = Irp;
          *(_QWORD *)(v16 + 16) = v11;
        }
        v8 = *(_QWORD *)(v7 + 64);
        v6 = *((_QWORD *)v11 + 26);
        v9 = v8;
        if ( *(_QWORD *)(v8 + 40) )
        {
          v17 = *(_QWORD *)(v8 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
          *(_DWORD *)v17 = 860911700;
          *(_QWORD *)(v17 + 8) = Irp;
          *(_QWORD *)(v17 + 16) = v11;
          *(_QWORD *)(v17 + 24) = v6;
          v8 = *(_QWORD *)(v7 + 64);
          v9 = v8;
        }
        if ( !PeekContext )
          break;
        v11 = *(char **)v11;
        v14 = v8;
      }
      while ( v11 );
    }
    goto LABEL_17;
  }
  v12 = (char *)USBPORT_TxCsqFindIrp(v7, Irp);
  v8 = *(_QWORD *)(v7 + 64);
  v11 = v12;
  v9 = v8;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v13 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v13 + 24) = 0LL;
    *(_DWORD *)v13 = 827357268;
    *(_QWORD *)(v13 + 8) = Irp;
    *(_QWORD *)(v13 + 16) = v12;
    v8 = *(_QWORD *)(v7 + 64);
    v9 = v8;
  }
  if ( v12 )
    goto LABEL_8;
LABEL_17:
  if ( *(_QWORD *)(v8 + 40) )
  {
    v18 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_DWORD *)v18 = 877688916;
    *(_QWORD *)(v18 + 8) = v6;
    *(_QWORD *)(v18 + 24) = v11;
  }
  return v6;
}
