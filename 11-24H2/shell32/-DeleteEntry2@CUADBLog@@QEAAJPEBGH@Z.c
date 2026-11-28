/*
 * XREFs of ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180510E2C
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180049260 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180049E04 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IEAAJXZ @ 0x18004ABCC (-_ProcessQueuedDeletesAndRenames@CUADBLog@@IEAAJXZ.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x180510370 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1805113A8 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180048C60 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180048E04 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x1800491D0 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18004A570 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x180183A14 (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x1805117D8 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 *     ?RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z @ 0x180511E30 (-RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z.c)
 */

__int64 __fastcall CUADBLog::DeleteEntry2(CUADBLog *this, unsigned __int16 *a2, int a3)
{
  __m128i si128; // xmm0
  int CountWithDefault; // eax
  int v8; // edi
  const struct FNNRW3 *v9; // r8
  _QWORD v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v12[12]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+3Ch] [rbp-C4h]
  __m128i v14; // [rsp+40h] [rbp-C0h]
  __m128i v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+74h] [rbp-8Ch]
  int v19; // [rsp+80h] [rbp-80h]
  _DWORD v20[3]; // [rsp+90h] [rbp-70h] BYREF
  char v21[532]; // [rsp+9Ch] [rbp-64h] BYREF

  if ( !(unsigned int)CUADBLog::_TryLockShort(this) )
    return (unsigned int)CUADBLog::_QueueDeleteOrRename(this, a3 != 0 ? 2 : 0, a2, 0LL);
  memset_0(v12, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v17 = -1;
  v19 &= 0xFFFFFFF8;
  v16 = si128.m128i_i64[0];
  v14 = si128;
  v15 = si128;
  CountWithDefault = CUADBLog::_GetCountWithDefault(this, a2, a3, (struct CUACount *)v12);
  v8 = CountWithDefault;
  if ( CountWithDefault >= 0 )
  {
    if ( a3 )
    {
      v18 = 1;
      goto LABEL_7;
    }
    if ( !CountWithDefault )
    {
      v19 |= 4u;
LABEL_7:
      memset_0(v21, 0, 0x208uLL);
      v20[0] = CUACount::GetCount((__int64)v12, 0);
      v20[1] = CUACount::GetCount((__int64)v12, 1);
      v20[2] = v13;
      v8 = StringCchCopyW(v21, 260LL, (char *)a2);
      if ( v8 >= 0 )
      {
        CUASession::RemoveValues((CUADBLog *)((char *)this + 1224), (const struct SNMaxEntry *)v20);
        v11[0] = this;
        v11[1] = a2;
        v8 = CUACount::SaveTo((CUACount *)v12, 1, v9, (struct NRWINFO *)v11);
        if ( v8 >= 0 )
          CUADBLog::_SaveSession(this);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return (unsigned int)v8;
}
