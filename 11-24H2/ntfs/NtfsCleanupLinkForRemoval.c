/*
 * XREFs of NtfsCleanupLinkForRemoval @ 0x140164190
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x140040EB0 (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     NtfsRemovePrefix @ 0x14015C450 (NtfsRemovePrefix.c)
 */

void __fastcall NtfsCleanupLinkForRemoval(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v4; // r14
  __int64 v5; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  unsigned int v8; // r12d
  int v9; // ebp
  _DWORD *v10; // rdi
  unsigned int v11; // eax
  __int64 v12; // r13
  _QWORD **v13; // r15
  _QWORD *v14; // rcx
  unsigned __int64 v15; // [rsp+40h] [rbp-48h]
  __int64 v16; // [rsp+90h] [rbp+8h]

  if ( a4 )
  {
    v16 = a1;
    v4 = (_QWORD *)(a2 + 48);
    v5 = a3;
    v6 = *(_QWORD **)(a2 + 48);
    while ( v6 != v4 )
    {
      v7 = v6 - 7;
      if ( *(v6 - 4) == v5 )
      {
        NtfsRemovePrefix(a1, (__int64)(v6 - 7));
        a1 = v16;
      }
      if ( (*((_DWORD *)v7 + 1) & 0x20) != 0 )
      {
        v8 = 0;
        v9 = *((_DWORD *)v7 + 46);
        v10 = (_DWORD *)(*(_QWORD *)(v7[6] + 96LL) + 4968LL);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0pdpw_EtwWriteTransfer(
            *((unsigned __int16 *)v7 + 36) >> 1,
            a2,
            (__int64)v10,
            v9,
            (_BYTE)v6 - 56,
            *((_WORD *)v7 + 36) >> 1,
            v7[10]);
        }
        ExAcquirePushLockSharedEx(v10 + 4, 0LL);
        v11 = v9 & (*v10 - 1);
        if ( v11 < v10[1] )
          v11 = v9 & (2 * *v10 - 1);
        v12 = 16LL * (v11 & 0x3FF);
        v15 = (unsigned __int64)v11 >> 10;
        ExAcquirePushLockExclusiveEx(v12 + *(_QWORD *)&v10[2 * v15 + 6] + 8LL, 0LL);
        v13 = (_QWORD **)(v12 + *(_QWORD *)&v10[2 * v15 + 6]);
        v14 = *v13;
        if ( *v13 )
        {
          do
          {
            if ( *((_DWORD *)v14 + 4) == v9 && (_QWORD *)v14[1] == v7 )
            {
              *v13 = (_QWORD *)*v14;
              ExFreePoolWithTag(v14, 0);
            }
            else
            {
              v13 = (_QWORD **)v14;
              ++v8;
            }
            v14 = *v13;
          }
          while ( *v13 );
          if ( v8 > 5 && !v10[2] && *v10 < 0x8000u )
            v10[2] = 1;
        }
        ExReleasePushLockEx(v12 + *(_QWORD *)&v10[2 * v15 + 6] + 8LL, 0LL);
        ExReleasePushLockEx(v10 + 4, 0LL);
        *((_DWORD *)v7 + 46) = 0;
        if ( (*((_DWORD *)v7 + 1) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)v7 + 1, 0xFFFFFFDF);
      }
      v6 = (_QWORD *)*v6;
      a1 = v16;
      v5 = a3;
    }
  }
}
