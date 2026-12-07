/*
 * XREFs of ?DeleteHandle@CResourceTable@@QEAAJI@Z
 * Callers:
 *     ?Channel_CreateResource@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_CREATERESOURCE@@@Z
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CResourceTable::DeleteHandle(CResourceTable *this, unsigned int a2)
{
  __int64 v4; // rax
  int v6; // edx
  CResource *v7; // rcx
  void (*v8)(void); // rax
  int *v9; // rsi
  int v10; // r9d
  _DWORD *v11; // r8

  if ( !a2 )
  {
    return 2147942406LL;
  }
  if ( a2 >= *((_DWORD *)this + 7) )
  {
    return 2147942406LL;
  }
  v4 = *((_QWORD *)this + 5);
  if ( !*(_DWORD *)(*((_DWORD *)this + 6) * a2 + v4) )
  {
    return 2147942406LL;
  }
  v9 = (int *)(v4 + *((_DWORD *)this + 6) * a2);
  if ( !v9 )
  {
    return 2147942406LL;
  }
  v10 = *v9;
  if ( *((_QWORD *)v9 + 1) )
  {
    v11 = (_DWORD *)*((_QWORD *)this + 7);
    if ( v10 != 188 )
    {
      v6 = v10 - 32;
      switch ( v10 )
      {
        case 32:
        case 33:
        case 35:
        case 38:
        case 40:
          --v11[30];
          goto LABEL_16;
        case 41:
          --v11[31];
          goto LABEL_16;
        case 44:
        case 163:
          --v11[26];
          goto LABEL_16;
        case 90:
          --v11[29];
          goto LABEL_16;
        case 91:
        case 164:
        case 180:
          break;
        default:
          --v11[27];
          goto LABEL_16;
      }
    }
    --v11[28];
    v6 = v10 - 32;
    if ( v10 == 188 )
    {
LABEL_13:
      --dword_18044D330;
    }
    else
    {
LABEL_16:
      switch ( v6 )
      {
        case 0:
        case 1:
        case 3:
        case 6:
        case 8:
          --dword_18044D338;
          break;
        case 9:
          --dword_18044D33C;
          break;
        case 12:
        case 131:
          --dword_18044D328;
          break;
        case 58:
          --dword_18044D334;
          break;
        case 59:
        case 132:
        case 148:
          goto LABEL_13;
        default:
          --dword_18044D32C;
          break;
      }
    }
    v7 = (CResource *)*((_QWORD *)v9 + 1);
    v8 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v8 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v7);
    }
    else
    {
      v8();
    }
    *((_QWORD *)v9 + 1) = 0LL;
  }
  memset_0((void *)(*((_QWORD *)this + 5) + a2 * *((_DWORD *)this + 6)), 0, *((unsigned int *)this + 6));
  return 0LL;
}
