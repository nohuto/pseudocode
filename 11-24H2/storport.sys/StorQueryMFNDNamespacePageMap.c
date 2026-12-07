/*
 * XREFs of StorQueryMFNDNamespacePageMap
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     Feature_755916090__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     RaidAllocatePool
 *     StorIsMFNDSupported
 *     StorLogMFNDQueryNSPageMap
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDNamespacePageMap(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  _WORD *v5; // rsi
  size_t v7; // r12
  unsigned __int16 v8; // r15
  char v9; // r14
  char v10; // dl
  int v11; // eax
  int v12; // ebx
  int v13; // ebx
  __int64 v14; // rcx
  char v15; // cl
  int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int v19; // ebx
  unsigned __int64 v20; // r14
  ULONG v21; // ebx
  _DWORD *Pool; // r12
  __int64 v23; // rcx
  int v24; // edx
  int v25; // eax
  bool v26; // zf
  char v28; // [rsp+28h] [rbp-71h]
  int v29; // [rsp+60h] [rbp-39h] BYREF
  int v30; // [rsp+64h] [rbp-35h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-31h]
  unsigned int v32; // [rsp+6Ch] [rbp-2Dh]
  size_t Size; // [rsp+70h] [rbp-29h]
  _OWORD v34[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+Fh]
  int v36; // [rsp+B0h] [rbp+17h]
  ULONG v37; // [rsp+B4h] [rbp+1Bh]
  unsigned int v38; // [rsp+BCh] [rbp+23h]
  char v39; // [rsp+108h] [rbp+6Fh]
  int MFNDChildPFGlobalProperty; // [rsp+118h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0LL;
  v5 = *(_WORD **)(a2 + 24);
  v29 = 0;
  v7 = *(unsigned int *)(v3 + 8);
  Size = v7;
  memset_0(v34, 0, 0x40uLL);
  v8 = 0;
  v30 = 0;
  v39 = 0;
  v9 = 0;
  *a3 = 0LL;
  if ( StorIsMFNDSupported(a1) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 6160) + 36LL) != 1 )
    {
      MFNDChildPFGlobalProperty = -1073741436;
      goto LABEL_62;
    }
    if ( *(_DWORD *)(v3 + 16) < 0x28u )
    {
      MFNDChildPFGlobalProperty = -1073741585;
      goto LABEL_62;
    }
    if ( v5[4] == 1
      && *((_DWORD *)v5 + 3) >= 0x20u
      && (v11 = *((_DWORD *)v5 + 4)) != 0
      && v11 < 3
      && v5[10]
      && *((_DWORD *)v5 + 8) )
    {
      if ( !v5 )
      {
        v12 = -1073741811;
LABEL_15:
        MFNDChildPFGlobalProperty = v12;
        goto LABEL_62;
      }
      MFNDChildPFGlobalProperty = StorRetrieveMFNDChildPFGlobalProperty(a1, v10);
      v13 = MFNDChildPFGlobalProperty;
      if ( MFNDChildPFGlobalProperty >= 0 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)(a1 + 6160) + 40LL);
        if ( !v14 )
        {
          goto LABEL_59;
        }
        v15 = *(_BYTE *)(v14 + 2);
        if ( !v15 )
        {
          goto LABEL_59;
        }
        v16 = *((_DWORD *)v5 + 4);
        v17 = 1 << v15;
        if ( v16 == 1 )
        {
          v9 = *(_BYTE *)(*(_QWORD *)(a1 + 6152) + 73LL);
        }
        else if ( v16 == 2 )
        {
          v9 = *(_BYTE *)(*(_QWORD *)(a1 + 6152) + 74LL);
        }
        v18 = 4096 << v9;
        if ( !v17 || !v18 || v18 < v17 )
        {
LABEL_59:
          v12 = -1073741668;
          goto LABEL_15;
        }
        v31 = v18 / v17;
        v19 = v18 / v17;
        if ( *((_QWORD *)v5 + 3) % (unsigned __int64)(32 * (v18 / v17)) )
        {
          MFNDChildPFGlobalProperty = -1073741584;
          goto LABEL_62;
        }
        v32 = *((_DWORD *)v5 + 8);
        if ( v32 % v19 )
        {
          MFNDChildPFGlobalProperty = -1073741583;
          goto LABEL_62;
        }
        if ( (unsigned int)Feature_755916090__private_IsEnabledDeviceUsageNoInline() )
        {
          v20 = ((unsigned __int64)(v32 / v19) >> 3) + (((v32 / v19) & 7) != 0);
        }
        else
        {
          v20 = ((unsigned __int64)(v32 / v19) + 7) >> 3;
        }
        if ( v7 < (unsigned int)(v20 + 20) )
        {
          MFNDChildPFGlobalProperty = -1073741789;
          goto LABEL_62;
        }
        v39 = 1;
        MFNDChildPFGlobalProperty = StorMFNDAttemptSwitchToAdminPrivilege(a1);
        v13 = MFNDChildPFGlobalProperty;
        if ( MFNDChildPFGlobalProperty >= 0 )
        {
          v21 = v20 + 4;
          Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(v20 + 4), 0x464D6152u, *(void **)(a1 + 8));
          if ( !Pool )
          {
            MFNDChildPFGlobalProperty = -1073741670;
            goto LABEL_62;
          }
          v23 = *((_QWORD *)v5 + 3);
          v24 = *((_DWORD *)v5 + 4);
          LODWORD(v34[0]) = v34[0] & 0xFFFFFF00 | 0xD2;
          DWORD1(v34[0]) = (unsigned __int16)v5[10];
          v25 = *((_DWORD *)v5 + 8) - 1;
          v35 = v23;
          v36 = v25;
          v37 = v21 >> 2;
          LOBYTE(v38) = 9;
          if ( v24 == 1 )
          {
            v38 &= 0xFFFFF0FF;
          }
          else if ( v24 == 2 )
          {
            v38 = v38 & 0xFFFFF0FF | 0x100;
          }
          MFNDChildPFGlobalProperty = StorSendMFNDCommand(a1, Pool, 0LL, v21, v34, v28, 0x11u, 0, 0xAu, &v29, &v30);
          v13 = MFNDChildPFGlobalProperty;
          if ( MFNDChildPFGlobalProperty < 0 )
          {
            goto LABEL_58;
          }
          memset_0(v5, 0, Size);
          if ( (v29 & 3) != 0 )
          {
            if ( (v29 & 3) == 1 )
            {
              *((_DWORD *)v5 + 2) = 2;
              goto LABEL_48;
            }
            if ( (v29 & 3) == 2 )
            {
              *((_DWORD *)v5 + 2) = 3;
LABEL_48:
              *v5 = 1;
              *((_DWORD *)v5 + 4) = 0;
              *((_DWORD *)v5 + 1) = 20;
LABEL_57:
              *a3 = *((unsigned int *)v5 + 1);
LABEL_58:
              ExFreePoolWithTag(Pool, 'FMaR');
              v8 = v30;
              goto LABEL_61;
            }
          }
          else
          {
            if ( (unsigned int)Feature_755916090__private_IsEnabledDeviceUsageNoInline() )
            {
              v26 = *Pool == v20;
            }
            else
            {
              v26 = v31 * 8 * *Pool == 8 * v31 * ((8LL * v31 + (unsigned __int64)v32 - 1) / (8 * (unsigned __int64)v31));
            }
            if ( v26 )
            {
              *v5 = 1;
              *((_DWORD *)v5 + 2) = 1;
              if ( !(unsigned int)Feature_755916090__private_IsEnabledDeviceUsageNoInline() )
              {
                LODWORD(v20) = *Pool;
              }
              *((_DWORD *)v5 + 4) = v20;
              *((_DWORD *)v5 + 1) = 20;
              memmove(v5 + 10, Pool + 1, (unsigned int)v20);
              *((_DWORD *)v5 + 1) += *((_DWORD *)v5 + 4);
              goto LABEL_57;
            }
          }
          v13 = -1073741668;
          MFNDChildPFGlobalProperty = -1073741668;
          goto LABEL_57;
        }
      }
    }
    else
    {
      v13 = -1073741811;
      MFNDChildPFGlobalProperty = -1073741811;
    }
LABEL_61:
    if ( v13 >= 0 )
    {
      goto LABEL_63;
    }
    goto LABEL_62;
  }
  MFNDChildPFGlobalProperty = -1073741637;
LABEL_62:
  StorMapMFNDErrorToNtStatus(v8, &MFNDChildPFGlobalProperty);
  v13 = MFNDChildPFGlobalProperty;
LABEL_63:
  if ( v39 )
  {
    StorMFNDAttemptSwitchToUserPrivilege(a1);
  }
  if ( v13 >= 0 )
  {
    v4 = (__int64)v5;
  }
  StorLogMFNDQueryNSPageMap(a1, v4, v8, v13);
  return (unsigned int)v13;
}
