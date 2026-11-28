/*
 * XREFs of ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180184FB0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1801850D8 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801C37A4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::Dispatch(CImagePrefetchWorkItem *this, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  int v5; // eax
  __int128 v6; // xmm0
  int v7; // eax
  int v8; // edi
  __int64 v9; // rcx
  __int64 v11; // r8
  _DWORD v12[5]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+44h] [rbp-3Ch]
  __int128 v14; // [rsp+4Ch] [rbp-34h]
  int v15; // [rsp+5Ch] [rbp-24h]
  _QWORD *v16; // [rsp+60h] [rbp-20h]
  _BYTE v17[16]; // [rsp+68h] [rbp-18h] BYREF

  v3 = (_QWORD *)((char *)this + 72);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( *v3 )
      v11 = *(unsigned int *)*v3;
    else
      v11 = 0LL;
    McTemplateU0q_EtwEventWriteTransfer(this, &Shell32_ItemThumbnail_Prefetch_Dispatch_Start, v11);
  }
  v5 = *((_DWORD *)this + 20);
  v6 = *(_OWORD *)((char *)this + 108);
  v15 = 0;
  v12[0] = v5;
  v12[1] = *((_DWORD *)this + 38);
  v12[2] = *((_DWORD *)this + 36);
  v12[3] = *((_DWORD *)this + 37);
  v7 = *((_DWORD *)this + 35);
  v16 = v3;
  v8 = 0;
  v12[4] = v7;
  v13 = *(_QWORD *)((char *)this + 100);
  v14 = v6;
  if ( !*((_DWORD *)this + 39)
    || (v8 = CItemThumbnail::NotifyImagePrefetchComplete(
               *((CItemThumbnail **)this + 20),
               (const struct IMAGE_PREFETCH_RESULT *)v12),
        v8 >= 0) )
  {
    v9 = *((_QWORD *)this + 21);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &Shell32_ItemThumbnail_Prefetch_Dispatch_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  return (unsigned int)v8;
}
