/*
 * XREFs of IppFlushPaths @ 0x140179994
 * Callers:
 *     IppProtocolFlushPaths @ 0x140179DB8 (IppProtocolFlushPaths.c)
 *     Ipv4SetAllPathParameters @ 0x140192FB0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401977D0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     RtlRestructureHashTable @ 0x140041E90 (RtlRestructureHashTable.c)
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     IppUpdatePathMtu @ 0x140127250 (IppUpdatePathMtu.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

void __fastcall IppFlushPaths(__int64 a1, __int64 a2, const void *a3, __int64 a4, char a5)
{
  __int64 v5; // r14
  __int64 v7; // rbp
  _QWORD *v9; // rsi
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  _DWORD *v12; // rax
  __int64 v13; // rbp
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned __int16 v19; // [rsp+30h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF

  v5 = a1 + 832;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a1;
  v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  RtlAcquireScalableWriteLock(a1 + 832, &LockHandle);
  v9 = *(_QWORD **)(v5 + 384);
  if ( v9 != (_QWORD *)(v5 + 384) )
  {
    while ( 1 )
    {
      v10 = v9;
      if ( v9 == (_QWORD *)(v5 + 400) )
      {
        v9 = (_QWORD *)*v9;
        goto LABEL_25;
      }
      v11 = (__int64)(v9 - 9);
      v9 = (_QWORD *)*v9;
      if ( !a5 || (v12 = *(_DWORD **)(v11 + 192)) != 0LL && *v12 == 1634496585 )
      {
        if ( a2 )
        {
          v13 = *(_QWORD *)v11;
          if ( a2 != *(_QWORD *)(*(_QWORD *)v11 + 8LL)
            || a3 && memcmp(*(const void **)(v11 + 16), a3, v19)
            || a4 && a4 != v13 )
          {
            goto LABEL_25;
          }
          v7 = a1;
        }
        if ( *(_QWORD *)(v11 + 88) == 1LL )
        {
          v14 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v15 = (_QWORD *)v10[1], (_QWORD *)*v15 != v10) )
            __fastfail(3u);
          *v15 = v14;
          *(_QWORD *)(v14 + 8) = v15;
          RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 344), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v11 + 48), 0LL);
          RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 344), 110, 90, v16, 0x80u);
          IppDereferencePath(v11);
        }
        else
        {
          --*(_DWORD *)(v11 + 24);
          v17 = *(_QWORD *)(v11 + 192);
          if ( v17 && *(_DWORD *)v17 == 1701736521 )
          {
            v18 = *(_DWORD *)(*(_QWORD *)(v17 + 16) + 92LL);
          }
          else if ( !*(_BYTE *)(*(_QWORD *)(v7 + 40) + 19732LL) || (v18 = 0xFFFF, !v17) )
          {
            v18 = 1500;
          }
          IppUpdatePathMtu(v11, v18);
        }
      }
LABEL_25:
      if ( v9 == (_QWORD *)(v5 + 384) )
        break;
      v7 = a1;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
