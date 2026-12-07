/*
 * XREFs of GreSetBrushOwner
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     bInitBRUSHOBJ
 *     SetSysColor
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GreEncodeUserModePointer@@YAPEAXPEAX@Z
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     GreSetBitmapOwner
 *     HmgAllocateObjectAttr
 *     HmgDecProcessHandleCount
 *     HmgFreeObjectAttr
 *     HmgIncProcessHandleCountEx
 */

__int64 __fastcall GreSetBrushOwner(__int64 a1, int a2)
{
  unsigned int v5; // esi
  _QWORD *ObjectAttr; // r15
  __int64 v7; // r9
  unsigned int *v8; // r12
  struct OBJECT *EntryObject; // r13
  unsigned int v10; // ebx
  _QWORD *v11; // rdx
  _QWORD **v12; // rcx
  _QWORD *v13; // rax
  unsigned int CurrentProcessId; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int v26; // ecx
  BOOL v27; // r14d
  __int64 v28; // rcx
  unsigned int v29; // edx
  unsigned int v30[2]; // [rsp+20h] [rbp-98h]
  _ERESOURCE *v31; // [rsp+30h] [rbp-88h] BYREF
  unsigned int *v32; // [rsp+38h] [rbp-80h] BYREF
  int v33; // [rsp+40h] [rbp-78h]
  char v34; // [rsp+45h] [rbp-73h]
  __int64 v35; // [rsp+48h] [rbp-70h]
  _QWORD v36[13]; // [rsp+50h] [rbp-68h] BYREF
  __int16 v37; // [rsp+C2h] [rbp+Ah]

  v37 = WORD1(a1);
  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v36, a1);
  if ( v36[0] && (*(_DWORD *)(v36[0] + 40LL) & 0x200) != 0 )
  {
    BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v36);
    return 1LL;
  }
  BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v36);
  v5 = 0;
  ObjectAttr = 0LL;
  if ( a2 == -2147483646 )
  {
    ObjectAttr = (_QWORD *)HmgAllocateObjectAttr();
  }
  SEMOBJ<20>::SEMOBJ<20>(&v31);
  HANDLELOCK::HANDLELOCK((__int64)&v32, a1, 1LL, v7);
  if ( v33 )
  {
    v8 = v32;
    EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v35 + 5672), *v32);
    if ( *((_BYTE *)v8 + 14) != 16 || *((_WORD *)v8 + 6) != v37 )
    {
      goto LABEL_19;
    }
    if ( *((_WORD *)EntryObject + 6) )
    {
      if ( *((struct _KTHREAD **)EntryObject + 2) != KeGetCurrentThread() )
      {
        goto LABEL_19;
      }
      v8 = v32;
    }
    if ( a2 != -2147483630 && a2 )
    {
      if ( a2 != -2147483646 )
      {
        goto LABEL_19;
      }
      v22 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
      *(_QWORD *)v30 = v22;
      v26 = v8[2] & 0xFFFFFFFE;
      if ( v26 != (_DWORD)v22 && v26 != -2147483630 && v26 )
      {
        goto LABEL_19;
      }
      v27 = 0;
      v5 = 1;
      if ( v26 != (_DWORD)v22 )
      {
        v5 = HmgIncProcessHandleCountEx((unsigned int)v22, 0LL, v24, v25);
        v27 = v5 != 0;
      }
      if ( v5 && !*((_QWORD *)v8 + 2) )
      {
        if ( ObjectAttr )
        {
          *((_QWORD *)EntryObject + 6) = ObjectAttr;
          *((_QWORD *)v8 + 2) = GreEncodeUserModePointer((unsigned __int64)ObjectAttr);
          *ObjectAttr = *((_QWORD *)EntryObject + 9);
          v28 = *(_QWORD *)v30;
          ObjectAttr = 0LL;
          goto LABEL_43;
        }
        v5 = 0;
      }
      v28 = *(_QWORD *)v30;
LABEL_43:
      if ( !v5 )
      {
        if ( v27 )
        {
          HmgDecProcessHandleCount(v28, v23, v24, v25);
        }
        goto LABEL_19;
      }
      HANDLELOCK::Pid((HANDLELOCK *)&v32, v28);
      v18 = *((_QWORD *)EntryObject + 3);
      if ( v18 )
      {
        v29 = -2147483646;
LABEL_50:
        GreSetBitmapOwner(v18, v29);
      }
LABEL_19:
      v19 = v34;
      if ( !v5 )
      {
        v19 = 1;
      }
      v34 = v19;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v32);
      goto LABEL_22;
    }
    v10 = v8[2] & 0xFFFFFFFE;
    if ( v10 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
    {
      v11 = (_QWORD *)((char *)EntryObject + 72);
      v12 = (_QWORD **)((char *)EntryObject + 48);
      v13 = (_QWORD *)*((_QWORD *)EntryObject + 6);
      if ( v13 != (_QWORD *)((char *)EntryObject + 72) )
      {
        *v11 = *v13;
        ObjectAttr = *v12;
        *v12 = v11;
        *((_QWORD *)v8 + 2) = 0LL;
      }
      HANDLELOCK::Pid((HANDLELOCK *)&v32, a2);
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      HmgDecProcessHandleCount(CurrentProcessId & 0xFFFFFFFC, v15, v16, v17);
    }
    else
    {
      if ( (v8[2] & 0xFFFFFFFE) != 0x80000012 )
      {
LABEL_16:
        if ( !v5 )
        {
          goto LABEL_19;
        }
        if ( a2 )
        {
          goto LABEL_19;
        }
        v18 = *((_QWORD *)EntryObject + 3);
        if ( !v18 )
        {
          goto LABEL_19;
        }
        v29 = 0;
        goto LABEL_50;
      }
      HANDLELOCK::Pid((HANDLELOCK *)&v32, a2);
    }
    v5 = 1;
    goto LABEL_16;
  }
LABEL_22:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v32);
  SEMOBJ<20>::vUnlock(&v31, v20, v21);
  if ( ObjectAttr )
  {
    HmgFreeObjectAttr((__int64)ObjectAttr);
  }
  return v5;
}
