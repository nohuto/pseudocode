/*
 * XREFs of ?PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x14000EF14
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000DF40 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     ?PmSplitAndRedirectDeviceControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x14000F064 (-PmSplitAndRedirectDeviceControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmSplitAndRedirectIo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x14000F1E4 (-PmSplitAndRedirectIo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 */

void __fastcall PmSplitAndRedirect(struct _DEVICE_EXTENSION *a1, struct _LIST_ENTRY *a2)
{
  KIRQL v4; // al
  char *v5; // r8
  KIRQL v6; // dl
  __int64 *v7; // rcx
  char *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rcx
  struct _IRP *v11; // rbx
  int v12; // eax
  __int64 *v13; // [rsp+20h] [rbp-10h] BYREF
  char *v14; // [rsp+28h] [rbp-8h]

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  v5 = (char *)a1 + 656;
  v6 = v4;
  v7 = (__int64 *)*((_QWORD *)a1 + 82);
  if ( (struct _DEVICE_EXTENSION *)v7[1] != (struct _DEVICE_EXTENSION *)((char *)a1 + 656)
    || (v14 = (char *)a1 + 656,
        v13 = v7,
        v7[1] = (__int64)&v13,
        *(_QWORD *)v5 = &v13,
        v8 = (char *)*((_QWORD *)a1 + 83),
        v14 != v5)
    || *(char **)v8 != v5 )
  {
LABEL_15:
    __fastfail(3u);
  }
  *(_QWORD *)v8 = &v13;
  v14 = v8;
  *((_QWORD *)a1 + 83) = (char *)a1 + 656;
  *(_QWORD *)v5 = v5;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v6);
  while ( 1 )
  {
    v9 = v13;
    if ( v13 == (__int64 *)&v13 )
      break;
    if ( (__int64 **)v13[1] != &v13 )
      goto LABEL_15;
    v10 = (__int64 *)*v13;
    if ( *(__int64 **)(*v13 + 8) != v13 )
      goto LABEL_15;
    v13 = (__int64 *)*v13;
    v11 = (struct _IRP *)(v9 - 21);
    v10[1] = (__int64)&v13;
    v9[1] = (__int64)v9;
    *v9 = (__int64)v9;
    *(v9 - 14) = 0LL;
    if ( *(_BYTE *)v9[2] == 3 || *(_BYTE *)v9[2] == 4 )
    {
      v12 = PmSplitAndRedirectIo(a1, v11, a2);
    }
    else if ( *(_BYTE *)v9[2] == 14 )
    {
      v12 = PmSplitAndRedirectDeviceControl(a1, v11, a2);
    }
    else
    {
      v12 = -1073741808;
    }
    *((_DWORD *)v11 + 12) = v12;
    IofCompleteRequest(v11, 1);
  }
}
