/*
 * XREFs of DeleteInactiveRFONTsCollectAndDelete
 * Callers:
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?cInactive@PDEVOBJ@@QEAAII@Z
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

__int128 *__fastcall DeleteInactiveRFONTsCollectAndDelete(PDEVOBJ *this, int a2)
{
  __int64 v4; // rbx
  struct _LIST_ENTRY *v5; // rax
  PDEVOBJ *v6; // rcx
  struct _LIST_ENTRY *v7; // rax
  __int128 *i; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rdx
  int v12; // edx
  int v13; // edx
  __int128 *result; // rax
  void *v15; // rdi
  __int64 v16; // rbx
  int v17; // edx
  __int128 v18; // [rsp+20h] [rbp-40h] BYREF
  void *v19; // [rsp+30h] [rbp-30h] BYREF
  _OWORD v20[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+90h] [rbp+30h] BYREF
  __int64 v22; // [rsp+98h] [rbp+38h] BYREF

  *((_QWORD *)&v18 + 1) = &v18;
  *(_QWORD *)&v18 = &v18;
  v4 = *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v22, v4 + 4872);
  SEMOBJ<18>::SEMOBJ<18>(&v21, v4 + 4872);
  v5 = PDEVOBJ::prfntInactive(this);
  if ( v5->Flink != v5 )
  {
    v18 = (__int128)*PDEVOBJ::prfntInactive(v6);
    *(_QWORD *)(v18 + 8) = &v18;
    **((_QWORD **)&v18 + 1) = &v18;
    v7 = PDEVOBJ::prfntInactive(this);
    v7->Blink = v7;
    v7->Flink = v7;
    for ( i = (__int128 *)v18; i != &v18; i = *(__int128 **)i )
    {
      v9 = (_QWORD *)i - 23;
      v10 = *((_QWORD *)i - 23);
      if ( *(__int128 **)(v10 + 8) != (__int128 *)((char *)i - 184) || (v11 = (_QWORD *)v9[1], (_QWORD *)*v11 != v9) )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      *v9 = 0LL;
      *((_QWORD *)i - 22) = 0LL;
    }
  }
  PDEVOBJ::cInactive(this, 0);
  SEMOBJ<18>::vUnlock(&v21, v12);
  SEMOBJ<17>::vUnlock(&v22, v13);
  while ( 1 )
  {
    result = &v18;
    if ( (__int128 *)v18 == &v18 )
    {
      break;
    }
    v15 = *(void **)(v18 - 672 + 128);
    v16 = *(_QWORD *)v18;
    v21 = v18 - 672;
    memset(v20, 0, sizeof(v20));
    PushThreadGuardedObject((__int64)v20, (__int64)&v18, (__int64)vRestartDeleteInactiveRFONTs);
    RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v21, 0LL, 0LL, a2);
    PopThreadGuardedObject((__int64)v20);
    *(_QWORD *)&v18 = v16;
    *(_QWORD *)(v16 + 8) = &v18;
    v19 = v15;
    PFFOBJ::vDeleteRFONTRef(&v19, v17);
    v21 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v21);
  }
  return result;
}
