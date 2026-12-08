/*
 * XREFs of AlpcpReceiveMessage
 * Callers:
 *     NtAlpcSendWaitReceivePort
 * Callees:
 *     AlpcpCancelMessage
 *     AlpcpExposeAttributes
 *     AlpcpExposeCapturedContextAttribute
 *     AlpcpGetDataFromMessage
 *     AlpcpGetDataFromUserVaSafe
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveMessagePort
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpUnlockMessage
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ProbeForWrite
 */

__int64 __fastcall AlpcpReceiveMessage(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        PALPC_MESSAGE_ATTRIBUTES a4,
        LARGE_INTEGER *a5)
{
  __int64 *v8; // r10
  struct _KTHREAD *CurrentThread; // r9
  int v10; // edx
  unsigned __int8 PreviousMode; // r11
  unsigned __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // rax
  unsigned int v15; // r8d
  unsigned __int64 v16; // rcx
  int v17; // r14d
  __int64 v18; // rax
  int v19; // r13d
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  int v23; // edx
  int v24; // eax
  bool v25; // zf
  int v26; // ecx
  ULONG v27; // r8d
  unsigned int v28; // eax
  __int64 v29; // rcx
  unsigned int AllocatedAttributes; // ecx
  __int64 v31; // rax
  int v32; // eax
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // r14d
  ULONG_PTR v38; // rbx
  __int16 v39; // ax
  unsigned __int16 v40; // ax
  _DWORD *v41; // r13
  void *v42; // rcx
  __int64 v43; // r15
  size_t v44; // r15
  size_t v45; // rdi
  const void *v46; // rdx
  __int16 v47; // ax
  __int16 v48; // dx
  unsigned __int8 v50; // [rsp+30h] [rbp-A8h]
  int v51; // [rsp+34h] [rbp-A4h]
  int v52; // [rsp+38h] [rbp-A0h]
  int v53; // [rsp+3Ch] [rbp-9Ch]
  int v54; // [rsp+40h] [rbp-98h]
  int v55; // [rsp+50h] [rbp-88h]
  __int64 v56; // [rsp+58h] [rbp-80h]
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v58; // [rsp+68h] [rbp-70h]
  PVOID Object; // [rsp+70h] [rbp-68h]
  __int64 v60; // [rsp+78h] [rbp-60h] BYREF
  struct _KTHREAD *v61; // [rsp+80h] [rbp-58h]
  PVOID v62; // [rsp+88h] [rbp-50h]
  _OWORD v63[2]; // [rsp+90h] [rbp-48h] BYREF
  unsigned __int64 v65; // [rsp+E0h] [rbp+8h]
  unsigned __int64 v66; // [rsp+E0h] [rbp+8h]

  v8 = (__int64 *)a1;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v61 = CurrentThread;
  v10 = *(_DWORD *)(a1 + 48);
  v55 = v10;
  Object = *(PVOID *)a1;
  v62 = Object;
  PreviousMode = CurrentThread->PreviousMode;
  v50 = PreviousMode;
  v60 = 0LL;
  v12 = -1LL;
  v56 = -1LL;
  v54 = 0;
  v53 = 0;
  if ( PreviousMode )
  {
    v13 = 0x7FFFFFFF0000LL;
    if ( a5 )
    {
      v14 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a5 < 0x7FFFFFFF0000LL )
      {
        v14 = (__int64)a5;
      }
      v60 = *(_QWORD *)v14;
      a5 = (LARGE_INTEGER *)&v60;
    }
    v15 = v10 & 0xC0000000;
    if ( (a2 & 3) != 0 )
    {
LABEL_7:
      ExRaiseDatatypeMisalignment();
    }
    v16 = 0x7FFFFFFF0000LL;
    if ( v15 == 0x80000000 )
    {
      if ( a2 < 0x7FFFFFFF0000LL )
      {
        v16 = a2;
      }
      *(_BYTE *)v16 = *(_BYTE *)v16;
      *(_BYTE *)(v16 + 23) = *(_BYTE *)(v16 + 23);
    }
    else
    {
      if ( a2 < 0x7FFFFFFF0000LL )
      {
        v16 = a2;
      }
      *(_BYTE *)v16 = *(_BYTE *)v16;
      *(_BYTE *)(v16 + 39) = *(_BYTE *)(v16 + 39);
    }
    v17 = v10 & 0x1000000;
    if ( (v10 & 0x1000000) != 0 )
    {
      if ( v10 >= 0 || (v10 & 0x40000000) != 0 )
      {
        v54 = *(_DWORD *)(a2 + 24);
        v32 = *(_DWORD *)(a2 + 32);
      }
      else
      {
        v54 = *(_DWORD *)(a2 + 16);
        v32 = *(_DWORD *)(a2 + 20);
      }
      v53 = v32;
    }
    if ( a4 )
    {
      v18 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
      {
        v18 = (__int64)a4;
      }
      v19 = *(_DWORD *)v18;
      v51 = *(_DWORD *)v18;
      if ( v15 == 0x80000000 )
      {
        v33 = ((*(int *)v18 >> 31) & 0xC) + 8;
        v34 = ((*(int *)v18 >> 31) & 0xC) + 24;
        if ( (v19 & 0x40000000) == 0 )
        {
          v34 = v33;
        }
        v35 = v34 + 20;
        if ( (v19 & 0x20000000) == 0 )
        {
          v35 = v34;
        }
        v24 = v35 + 16;
        if ( (v19 & 0x10000000) == 0 )
        {
          v24 = v35;
        }
        v25 = (v19 & 0x8000000) == 0;
        v26 = v24 + 24;
        v27 = 4;
      }
      else
      {
        v20 = ((*(int *)v18 >> 31) & 0x18) + 8;
        v21 = ((*(int *)v18 >> 31) & 0x18) + 40;
        if ( (v19 & 0x40000000) == 0 )
        {
          v21 = v20;
        }
        v22 = v21 + 32;
        if ( (v19 & 0x20000000) == 0 )
        {
          v22 = v21;
        }
        v23 = v22 + 24;
        if ( (v19 & 0x10000000) == 0 )
        {
          v23 = v22;
        }
        v24 = v23 + 24;
        if ( (v19 & 0x8000000) == 0 )
        {
          v24 = v23;
        }
        v25 = (v19 & 0x4000000) == 0;
        v26 = v24 + 8;
        v27 = 8;
      }
      if ( v25 )
      {
        v26 = v24;
      }
      v28 = v26 + 8;
      if ( (v19 & 0x2000000) == 0 )
      {
        v28 = v26;
      }
      if ( v28 >= 0x1000uLL )
      {
        ProbeForWrite(a4, v28, v27);
        v8 = (__int64 *)a1;
        PreviousMode = v50;
      }
      else
      {
        if ( ((v27 - 1) & (unsigned int)a4) != 0 )
        {
          goto LABEL_7;
        }
        v29 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
        {
          v29 = (__int64)a4;
        }
        *(_BYTE *)v29 = *(_BYTE *)v29;
        *(_BYTE *)(v29 + v28 - 1) = *(_BYTE *)(v29 + v28 - 1);
      }
      v52 = v19;
      AllocatedAttributes = v51;
    }
    else
    {
      AllocatedAttributes = 0;
      v51 = 0;
      v52 = 0;
    }
    if ( a3 )
    {
      v31 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a3 < 0x7FFFFFFF0000LL )
      {
        v31 = (__int64)a3;
      }
      v56 = *(_QWORD *)v31;
      if ( (unsigned __int64)a3 < 0x7FFFFFFF0000LL )
      {
        v13 = (__int64)a3;
      }
      *(_QWORD *)v13 = *(_QWORD *)v13;
      AllocatedAttributes = v52;
      v51 = v52;
    }
    v12 = v56;
  }
  else
  {
    v17 = v10 & 0x1000000;
    if ( (v10 & 0x1000000) != 0 )
    {
      v54 = *(_DWORD *)(a2 + 24);
      v53 = *(_DWORD *)(a2 + 32);
    }
    if ( a4 )
    {
      AllocatedAttributes = a4->AllocatedAttributes;
    }
    else
    {
      AllocatedAttributes = 0;
    }
    v51 = AllocatedAttributes;
    if ( a3 )
    {
      v12 = *a3;
    }
    if ( (CurrentThread->MiscFlags & 0x400) != 0 )
    {
      PreviousMode = 1;
    }
  }
  if ( v17 )
  {
    v36 = AlpcpReceiveDirectMessagePort(v8, v54, v53, &BugCheckParameter2, AllocatedAttributes);
  }
  else
  {
    v36 = AlpcpReceiveMessagePort(v8, PreviousMode, a5, &BugCheckParameter2, AllocatedAttributes);
  }
  v37 = v36;
  if ( !v36 )
  {
    v38 = BugCheckParameter2;
    v39 = 24;
    if ( (v55 & 0xC0000000) != 0x80000000 )
    {
      v39 = 40;
    }
    v40 = *(_WORD *)(BugCheckParameter2 + 240) + v39;
    if ( a3 && (v65 = v40, v40 > v12) )
    {
      memset(v63, 0, sizeof(v63));
      v41 = Object;
      v37 = AlpcpReturnMessageOnInsufficientBuffer((__int64)Object, (_QWORD *)BugCheckParameter2, v63);
      v58 = v37;
      if ( v37 == -1073741789 )
      {
        *a3 = v65;
        AlpcpExposeCapturedContextAttribute(v55, v63, v51, (__int64)a4);
      }
    }
    else
    {
      *(_QWORD *)(BugCheckParameter2 + 200) = v61;
      if ( (v55 & 0xC0000000) == 0x80000000 )
      {
        *(_WORD *)a2 = *(_WORD *)(v38 + 240);
        *(_WORD *)(a2 + 2) = *(_WORD *)(v38 + 240) + 24;
        v47 = *(_WORD *)(v38 + 246);
        if ( v47 )
        {
          *(_WORD *)(a2 + 6) = v47 - 16;
        }
        else
        {
          *(_WORD *)(a2 + 6) = 0;
        }
        v48 = *(_WORD *)(v38 + 244) | 0x1000;
        *(_WORD *)(a2 + 4) = v48;
        *(_DWORD *)(a2 + 8) = *(_DWORD *)(v38 + 248);
        *(_DWORD *)(a2 + 12) = *(_DWORD *)(v38 + 256);
        *(_DWORD *)(a2 + 16) = *(_DWORD *)(v38 + 264);
        *(_DWORD *)(a2 + 20) = *(_DWORD *)(v38 + 272);
        *(_DWORD *)(a2 + 20) = *(_DWORD *)(v38 + 272);
        v41 = Object;
        if ( (*((_DWORD *)Object + 64) & 0x1000) != 0 )
        {
          *(_WORD *)(a2 + 4) = v48 & 0xC00F;
        }
        AlpcpGetDataFromMessage(v38, (char *)(a2 + 24));
      }
      else
      {
        *(_OWORD *)a2 = *(_OWORD *)(v38 + 240);
        *(_OWORD *)(a2 + 16) = *(_OWORD *)(v38 + 256);
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(v38 + 272);
        v41 = Object;
        if ( (*((_DWORD *)Object + 64) & 0x1000) != 0 )
        {
          *(_WORD *)(a2 + 4) = *(_WORD *)(v38 + 244) & 0xC00F;
        }
        v42 = (void *)(a2 + 40);
        v66 = a2 + 40;
        if ( *(_QWORD *)(v38 + 176) )
        {
          AlpcpGetDataFromUserVaSafe(v38, (void *)(a2 + 40));
        }
        else
        {
          v43 = *(_QWORD *)(v38 + 96);
          if ( v43 )
          {
            v44 = *(_QWORD *)(v43 + 32) - 40LL;
          }
          else
          {
            v44 = 512LL;
          }
          v45 = *(unsigned __int16 *)(v38 + 240);
          v46 = (const void *)(v38 + 280);
          if ( v45 > v44 )
          {
            memmove(v42, v46, v44);
            v45 -= v44;
            v42 = (void *)(v44 + v66);
            v46 = *(const void **)(v38 + 224);
          }
          memmove(v42, v46, v45);
        }
      }
      if ( a4 )
      {
        AlpcpExposeAttributes(v41, v55, v38, v51, (__int64)a4);
      }
    }
    if ( v37 != -1073741789 && *(_DWORD **)(v38 + 64) == v41 )
    {
      *(_QWORD *)(v38 + 64) = 0LL;
      *(_QWORD *)(v38 + 56) = 0LL;
    }
    if ( ((v37 + 0x80000000) & 0x80000000) != 0 || v37 == -1073741789 )
    {
      AlpcpUnlockMessage(v38);
    }
    else
    {
      *(_QWORD *)(v38 + 200) = 0LL;
      AlpcpCancelMessage(v41, v38, 0x10000);
    }
  }
  return v37;
}
