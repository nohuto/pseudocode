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
  unsigned int v3; // r12d
  unsigned int v5; // esi
  _QWORD *ObjectAttr; // r15
  unsigned int *v7; // r12
  struct OBJECT *EntryObject; // r13
  unsigned int v9; // ebx
  _QWORD *v10; // rdx
  _QWORD **v11; // rcx
  _QWORD *v12; // rax
  unsigned int CurrentProcessId; // eax
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned int v19; // ecx
  BOOL v20; // r14d
  __int64 v21; // rcx
  unsigned int v22; // edx
  unsigned int v23[2]; // [rsp+20h] [rbp-98h]
  _ERESOURCE *v24; // [rsp+30h] [rbp-88h] BYREF
  unsigned int *v25; // [rsp+38h] [rbp-80h] BYREF
  int v26; // [rsp+40h] [rbp-78h]
  char v27; // [rsp+45h] [rbp-73h]
  __int64 v28; // [rsp+48h] [rbp-70h]
  _QWORD v29[13]; // [rsp+50h] [rbp-68h] BYREF
  __int16 v30; // [rsp+C2h] [rbp+Ah]

  v30 = WORD1(a1);
  v3 = a1;
  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v29, a1);
  if ( v29[0] && (*(_DWORD *)(v29[0] + 40LL) & 0x200) != 0 )
  {
    BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v29);
    return 1LL;
  }
  BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v29);
  v5 = 0;
  ObjectAttr = 0LL;
  if ( a2 == -2147483646 )
  {
    ObjectAttr = (_QWORD *)HmgAllocateObjectAttr();
  }
  SEMOBJ<20>::SEMOBJ<20>(&v24);
  HANDLELOCK::HANDLELOCK((__int64)&v25, v3, 1);
  if ( v26 )
  {
    v7 = v25;
    EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v28 + 5672), *v25);
    if ( *((_BYTE *)v7 + 14) != 16 || *((_WORD *)v7 + 6) != v30 )
    {
      goto LABEL_19;
    }
    if ( *((_WORD *)EntryObject + 6) )
    {
      if ( *((struct _KTHREAD **)EntryObject + 2) != KeGetCurrentThread() )
      {
        goto LABEL_19;
      }
      v7 = v25;
    }
    if ( a2 != -2147483630 && a2 )
    {
      if ( a2 != -2147483646 )
      {
        goto LABEL_19;
      }
      v18 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
      *(_QWORD *)v23 = v18;
      v19 = v7[2] & 0xFFFFFFFE;
      if ( v19 != (_DWORD)v18 && v19 != -2147483630 && v19 )
      {
        goto LABEL_19;
      }
      v20 = 0;
      v5 = 1;
      if ( v19 != (_DWORD)v18 )
      {
        v5 = HmgIncProcessHandleCountEx((unsigned int)v18, 0);
        v20 = v5 != 0;
      }
      if ( v5 && !*((_QWORD *)v7 + 2) )
      {
        if ( ObjectAttr )
        {
          *((_QWORD *)EntryObject + 6) = ObjectAttr;
          *((_QWORD *)v7 + 2) = GreEncodeUserModePointer((unsigned __int64)ObjectAttr);
          *ObjectAttr = *((_QWORD *)EntryObject + 9);
          v21 = *(_QWORD *)v23;
          ObjectAttr = 0LL;
          goto LABEL_43;
        }
        v5 = 0;
      }
      v21 = *(_QWORD *)v23;
LABEL_43:
      if ( !v5 )
      {
        if ( v20 )
        {
          HmgDecProcessHandleCount(v21);
        }
        goto LABEL_19;
      }
      HANDLELOCK::Pid((HANDLELOCK *)&v25, v21);
      v14 = *((_QWORD *)EntryObject + 3);
      if ( v14 )
      {
        v22 = -2147483646;
LABEL_50:
        GreSetBitmapOwner(v14, v22);
      }
LABEL_19:
      v15 = v27;
      if ( !v5 )
      {
        v15 = 1;
      }
      v27 = v15;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v25);
      goto LABEL_22;
    }
    v9 = v7[2] & 0xFFFFFFFE;
    if ( v9 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
    {
      v10 = (_QWORD *)((char *)EntryObject + 72);
      v11 = (_QWORD **)((char *)EntryObject + 48);
      v12 = (_QWORD *)*((_QWORD *)EntryObject + 6);
      if ( v12 != (_QWORD *)((char *)EntryObject + 72) )
      {
        *v10 = *v12;
        ObjectAttr = *v11;
        *v11 = v10;
        *((_QWORD *)v7 + 2) = 0LL;
      }
      HANDLELOCK::Pid((HANDLELOCK *)&v25, a2);
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      HmgDecProcessHandleCount(CurrentProcessId & 0xFFFFFFFC);
    }
    else
    {
      if ( (v7[2] & 0xFFFFFFFE) != 0x80000012 )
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
        v14 = *((_QWORD *)EntryObject + 3);
        if ( !v14 )
        {
          goto LABEL_19;
        }
        v22 = 0;
        goto LABEL_50;
      }
      HANDLELOCK::Pid((HANDLELOCK *)&v25, a2);
    }
    v5 = 1;
    goto LABEL_16;
  }
LABEL_22:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v25);
  SEMOBJ<20>::vUnlock(&v24, v16, v17);
  if ( ObjectAttr )
  {
    HmgFreeObjectAttr((__int64)ObjectAttr);
  }
  return v5;
}
