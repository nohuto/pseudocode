/*
 * XREFs of UserGetHipDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCbCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     GetMonitorRect
 */

__int64 __fastcall UserGetHipDeviceInfo(_DWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // r12d
  unsigned int v6; // ebp
  unsigned int v7; // r13d
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 i; // r15
  __int64 v14; // r14
  __int64 v15; // r10
  __int64 v16; // rbp
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  int v25; // ecx
  __int64 v26; // r10
  __int64 v27; // r10
  __int64 v28; // rcx
  __int64 v29; // rdx
  int v30; // eax
  char *v31; // rax
  char *v32; // rax
  __m128i v34[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v35; // [rsp+60h] [rbp+8h]

  v3 = 0;
  v4 = *a1 - 4;
  v6 = v4;
  v7 = 0;
  v35 = v4;
  UserEnterUserCritSec(a1, a2, a3);
  UserSessionState = W32GetUserSessionState(v8);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17896));
  W32AcquirePushLockSharedEx(Lock, 0);
  v12 = W32GetUserSessionState(v11);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v12 + 17896)); i; i = *(_QWORD *)(i + 56) )
  {
    if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 )
    {
      v14 = *(_QWORD *)(i + 480);
      v15 = *(_QWORD *)(v14 + 16);
      if ( v6 )
      {
        if ( v4 < 0x450 )
        {
          v3 = -1073741789;
          break;
        }
        v16 = 276LL * v7;
        a1[v16 + 1] = *(_DWORD *)(v14 + 24);
        a1[v16 + 2] = *(_DWORD *)(v15 + 1376);
        v17 = a1[v16 + 3] & 0xFFFFFFFD | (*(_QWORD *)(v14 + 408) != 0LL ? 2 : 0);
        a1[v16 + 3] = v17;
        v18 = v17 ^ ((unsigned __int8)v17 ^ (unsigned __int8)(4 * BYTE1(*(_DWORD *)(v14 + 368)))) & 4;
        a1[v16 + 3] = v18;
        v19 = v18 & 0xFFFC03FF | (*(unsigned __int8 *)(v14 + 784) << 10);
        a1[v16 + 3] = v19;
        v20 = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(8 * (*(int *)(v14 + 368) >> 2))) & 8;
        a1[v16 + 3] = v20;
        v21 = v20 ^ ((unsigned __int8)v20 ^ (unsigned __int8)(16 * (*(int *)(v14 + 368) >> 3))) & 0x10;
        a1[v16 + 3] = v21;
        v22 = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(32 * (*(int *)(v14 + 368) >> 4))) & 0x20;
        a1[v16 + 3] = v22;
        v23 = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)((unsigned __int8)(*(int *)(v14 + 368) >> 5) << 6)) & 0x40;
        a1[v16 + 3] = v23;
        v24 = v23 ^ ((unsigned __int8)v23 ^ *(_DWORD *)(v14 + 368) & 0x80) & 0x80;
        a1[v16 + 3] = v24;
        v25 = v24 ^ ((unsigned __int16)v24 ^ (unsigned __int16)((unsigned __int16)(*(int *)(v14 + 368) >> 9) << 8)) & 0x100;
        a1[v16 + 3] = v25;
        a1[v16 + 3] = v25 ^ ((unsigned __int16)v25 ^ (unsigned __int16)((unsigned __int16)(*(int *)(v14 + 368) >> 10) << 9)) & 0x200;
        a1[v16 + 4] = *(_DWORD *)(v15 + 2160);
        *(_OWORD *)&a1[v16 + 5] = *(_OWORD *)(v15 + 2144);
        *(_QWORD *)&a1[v16 + 9] = *(_QWORD *)(v15 + 1928);
        a1[v16 + 11] = *(_DWORD *)(v15 + 1940);
        a1[v16 + 16] = *(_DWORD *)(v15 + 2020);
        *(_QWORD *)&a1[v16 + 19] = *(_QWORD *)(v15 + 2136);
        *(_QWORD *)&a1[v16 + 17] = *(_QWORD *)(v15 + 2128);
        RtlStringCchCopyW((char *)&a1[v16 + 85], 128LL, (char *)(v15 + 1636));
        RtlStringCchCopyW((char *)&a1[v16 + 149], 128LL, (char *)(v26 + 1380));
        v28 = *(_QWORD *)(v27 + 1368);
        if ( v28 )
        {
          v29 = ValidateHmonitorNoRip(v28);
        }
        else
        {
          v29 = 0LL;
        }
        v30 = a1[v16 + 3];
        if ( v29 )
        {
          a1[v16 + 3] = v30 | 1;
          *(__m128i *)&a1[v16 + 12] = *GetMonitorRect(v34, v29);
        }
        else
        {
          a1[v16 + 3] = v30 & 0xFFFFFFFE;
          *(_OWORD *)&a1[v16 + 12] = 0LL;
        }
        v31 = (char *)&a1[v16];
        if ( *(_QWORD *)(v14 + 392) )
        {
          RtlStringCbCopyUnicodeString(v31 + 84, 0x100uLL, (const struct _UNICODE_STRING *)(v14 + 384));
        }
        else
        {
          *((_WORD *)v31 + 42) = 0;
        }
        v32 = (char *)&a1[v16];
        if ( *(_QWORD *)(v14 + 392) )
        {
          RtlStringCbCopyUnicodeString(v32 + 852, 0x100uLL, (const struct _UNICODE_STRING *)(v14 + 912));
        }
        else
        {
          *((_WORD *)v32 + 426) = 0;
        }
        v6 = v35;
        v4 -= 1104;
      }
      ++v7;
    }
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  *a1 = 1104 * v7 + 4;
  UserLeaveUserCritSec();
  return v3;
}
