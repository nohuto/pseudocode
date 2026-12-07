/*
 * XREFs of VidSchCancelPresentAtFlips
 * Callers:
 *     <none>
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??0VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR@@QEAA@PEAU_VIDSCH_INDEPENDENT_FLIP_STATE@@@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiCancelQueuedIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@IPEAU_VIDSCH_DEVICE@@PEAUVIDSCH_FLIP_QUEUE@@_KAEAI444@Z
 *     ?VidSchiFlushCompletedPresentsForCompSurf@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@PEAPEAU_KEVENT@@@Z
 *     ?VidSchiReprogramVSyncSuppressionForPresent@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@_KU_D3DKMT_CANCEL_PRESENTS_FLAGS@@@Z
 *     McTemplateK0qqxxqxqqqq_EtwWriteTransfer
 */

__int64 __fastcall VidSchCancelPresentAtFlips(
        struct _VIDSCH_DEVICE *a1,
        struct _LUID a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        char a6,
        HANDLE Handle)
{
  char v11; // di
  NTSTATUS v12; // r14d
  PVOID v13; // rbx
  char v15; // r12
  unsigned int v16; // esi
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // r9
  struct _VIDSCH_GLOBAL *v23; // r10
  PVOID Object; // [rsp+78h] [rbp-41h] BYREF
  unsigned int v25; // [rsp+80h] [rbp-39h] BYREF
  unsigned int v26; // [rsp+84h] [rbp-35h] BYREF
  unsigned int v27; // [rsp+88h] [rbp-31h] BYREF
  __int64 v28; // [rsp+90h] [rbp-29h]
  _BYTE v29[4]; // [rsp+98h] [rbp-21h] BYREF
  unsigned int v30; // [rsp+9Ch] [rbp-1Dh]
  unsigned int v31; // [rsp+A0h] [rbp-19h]
  __int64 v32; // [rsp+A8h] [rbp-11h]
  _BYTE v33[40]; // [rsp+B0h] [rbp-9h] BYREF
  LONG HighPart; // [rsp+114h] [rbp+5Bh]

  HighPart = a2.HighPart;
  if ( a5 == 1 )
  {
    VidSchiReprogramVSyncSuppressionForPresent(a1, *(_QWORD *)&a2, a4, a6);
    return 0LL;
  }
  v11 = 0;
  if ( a5 != 2 )
  {
    v15 = -1;
    v28 = *((_QWORD *)a1 + 4);
    a5 = 0;
    v25 = -1;
    v27 = -1;
    v16 = 0;
    v26 = -1;
    LOBYTE(v17) = 0;
    AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v33, (unsigned __int64 *)(v28 + 1984), 1, 0);
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    while ( 1 )
    {
      if ( v20 > *(int *)(v28 + 3744) )
      {
        v22 = 37;
        goto LABEL_18;
      }
      v18 = *(_QWORD *)(v28 + 3560);
      if ( *(_DWORD *)(v19 + v18 + 112) == 2
        && *(_DWORD *)(v19 + v18) == a2.LowPart
        && *(_DWORD *)(v19 + v18 + 4) == HighPart
        && *(_QWORD *)(v19 + v18 + 8) == a3 )
      {
        break;
      }
      v21 = (unsigned int)(v21 + 1);
      ++v20;
      v19 += 160LL;
    }
    LODWORD(Object) = 0;
    VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR(
      (VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)v29,
      (struct _VIDSCH_INDEPENDENT_FLIP_STATE *)(v18 + 160LL * (int)v21));
    v18 = v31;
    v21 = *(_QWORD *)(v20 + 152);
    v16 = v30;
    v17 = *(unsigned int *)(v32 + 4LL * v31);
    if ( v21 )
    {
      VidSchiCancelQueuedIndependentFlips(
        v23,
        v30,
        (struct _VIDSCH_DEVICE *)v21,
        *(struct VIDSCH_FLIP_QUEUE **)(*((_QWORD *)v23 + v30 + 429) + 8 * v17 + 40),
        a4,
        &v27,
        &a5,
        &v25,
        &v26);
      v22 = (char)Object;
      v11 = a5;
      v15 = v25;
    }
LABEL_18:
    if ( (byte_140082204 & 4) != 0 )
    {
      McTemplateK0qqxxqxqqqq_EtwWriteTransfer(v18, v20, v21, v16, v17, a2.LowPart, a3, v22, a4, v27, v11, v15, v26);
    }
    AcquireSpinLock::Release((AcquireSpinLock *)v33);
    return 0LL;
  }
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
  if ( v12 >= 0 )
  {
    VidSchiFlushCompletedPresentsForCompSurf(a1, a2, (struct _KEVENT **)&Object);
    v13 = Object;
    if ( Object )
    {
      KeSetEvent((PRKEVENT)Object, 1, 0);
      ObfDereferenceObject(v13);
    }
  }
  return (unsigned int)v12;
}
