/*
 * XREFs of USBPORT_TxCsqRemoveIrp @ 0x180022C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_TxCsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // r14
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rsi
  _QWORD *v7; // r10
  ULONG_PTR v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rdi
  _QWORD *i; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rcx
  char *v21; // r10
  char **v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx

  v2 = Csq - 800;
  if ( *((_DWORD *)Csq - 200) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(Csq - 800), 0x4F444648uLL, 0LL);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v16 = *(_QWORD *)(v5 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v16 = 810702932;
    *(_QWORD *)(v16 + 8) = Irp;
    *(_QWORD *)(v16 + 16) = Irp->Cancel;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  v6 = *((_QWORD *)v2 + 2);
  v7 = 0LL;
  v8 = *(_QWORD *)(v6 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 809924692;
    *(_QWORD *)(v10 + 8) = Irp;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  v11 = (_QWORD *)(v8 + 864);
  for ( i = (_QWORD *)*v11; i != v11; v7 = 0LL )
  {
    v13 = *(_QWORD *)(v6 + 64);
    v7 = i;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 826701908;
      *(_QWORD *)(v14 + 8) = Irp;
      *(_QWORD *)(v14 + 16) = i;
      *(_QWORD *)(v14 + 24) = i[26];
    }
    if ( (PIRP)i[26] == Irp )
      break;
    i = (_QWORD *)*i;
  }
  v15 = *(_QWORD *)(v4 + 64);
  if ( v7 )
  {
    v17 = *((_DWORD *)v7 + 54);
    switch ( v17 )
    {
      case 3:
        if ( *(_QWORD *)(v15 + 40) )
        {
          v18 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v18 = 827480148;
          *(_QWORD *)(v18 + 8) = Irp;
          *(_QWORD *)(v18 + 16) = v7[29];
          *(_QWORD *)(v18 + 24) = v7;
        }
        *((_DWORD *)v7 + 54) = 10;
        break;
      case 5:
        if ( *(_QWORD *)(v15 + 40) )
        {
          v23 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v23 = 844257364;
          *(_QWORD *)(v23 + 8) = Irp;
          *(_QWORD *)(v23 + 16) = v7[29];
          *(_QWORD *)(v23 + 24) = v7;
        }
        *((_DWORD *)v7 + 54) = 12;
        break;
      case 1:
        if ( *(_QWORD *)(v15 + 40) )
        {
          v24 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v24 = 861034580;
          *(_QWORD *)(v24 + 8) = Irp;
          *(_QWORD *)(v24 + 16) = v7[29];
          *(_QWORD *)(v24 + 24) = v7;
        }
        *((_DWORD *)v7 + 54) = 8;
        break;
      default:
        if ( *(_QWORD *)(v15 + 40) )
        {
          v25 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v25 = 877811796;
          *(_QWORD *)(v25 + 8) = Irp;
          *(_QWORD *)(v25 + 16) = *((int *)v7 + 54);
          *(_QWORD *)(v25 + 24) = v7;
        }
        break;
    }
    v19 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7
      || (v20 = (_QWORD *)v7[1], (_QWORD *)*v20 != v7)
      || (*v20 = v19,
          *(_QWORD *)(v19 + 8) = v20,
          *v7 = 0LL,
          v7[1] = 0LL,
          v21 = (char *)(v7 + 4),
          v22 = (char **)*((_QWORD *)v2 + 561),
          *v22 != v2 + 4480) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v21 = v2 + 4480;
    *((_QWORD *)v21 + 1) = v22;
    *v22 = v21;
    *((_QWORD *)v2 + 561) = v21;
  }
  else if ( *(_QWORD *)(v15 + 40) )
  {
    v26 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v26 = 894589012;
    *(_QWORD *)(v26 + 8) = Irp;
    *(_QWORD *)(v26 + 16) = Irp->Cancel;
    *(_QWORD *)(v26 + 24) = 0LL;
  }
}
