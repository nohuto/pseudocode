/*
 * XREFs of ?OutputDuplPreIndirectPresent@@YAJPEAVDXGDEVICE@@IPEAPEAVDXGADAPTER@@PEA_K@Z
 * Callers:
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     OutputDuplPresent
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DmmGetMostImportantClientVidPnPathTargetsFromSource@@YAJQEAXIQEAI@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?GetVirtualMonitorInfo@DXGADAPTER@@QEAAJIPEAU_DXGK_IDD_VIRTUAL_MONITOR_INFO@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall OutputDuplPreIndirectPresent(
        struct DXGDEVICE *a1,
        unsigned int a2,
        struct DXGADAPTER **a3,
        unsigned __int64 *a4)
{
  __int64 v5; // rbx
  __int64 v7; // r14
  struct DXGADAPTER *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // esi
  struct DXGDEVICE *VidPnSourceOwner; // rax
  unsigned int v15; // [rsp+20h] [rbp-A9h] BYREF
  __int128 v16; // [rsp+28h] [rbp-A1h] BYREF
  __int64 v17; // [rsp+38h] [rbp-91h]
  _BYTE v18[8]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v19[64]; // [rsp+48h] [rbp-81h] BYREF
  _BYTE v20[64]; // [rsp+88h] [rbp-41h] BYREF
  struct DXGDEVICE *v21; // [rsp+C8h] [rbp-1h]
  char v22; // [rsp+D0h] [rbp+7h]

  *a3 = 0LL;
  v5 = *((_QWORD *)a1 + 237);
  v7 = a2;
  COREACCESS::COREACCESS((COREACCESS *)v19, *(struct DXGADAPTER *const *)(*((_QWORD *)a1 + 2) + 16LL));
  v9 = (struct DXGADAPTER *)*((_QWORD *)a1 + 237);
  if ( !v9 )
  {
    v9 = *(struct DXGADAPTER **)(*((_QWORD *)a1 + 2) + 16LL);
  }
  COREACCESS::COREACCESS((COREACCESS *)v20, v9);
  v10 = *((_QWORD *)a1 + 2);
  v11 = *((_QWORD *)a1 + 237);
  v21 = a1;
  if ( v11 == *(_QWORD *)(v10 + 16) || (v22 = 1, !v11) )
  {
    v22 = 0;
  }
  v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v18, 0LL);
  if ( v12 >= 0 )
  {
    if ( (*(_DWORD *)(v5 + 444) & 0x40000) != 0
      && (v15 = 0, (int)DmmGetMostImportantClientVidPnPathTargetsFromSource((_QWORD *)v5, v7, &v15) >= 0)
      && (v17 = 0LL,
          v16 = 0LL,
          (int)DXGADAPTER::GetVirtualMonitorInfo((DXGADAPTER *)v5, v15, (struct _DXGK_IDD_VIRTUAL_MONITOR_INFO *)&v16) >= 0)
      && DWORD1(v16) == 1
      || (VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v5 + 3168), v7)) != 0LL
      && *((_QWORD *)VidPnSourceOwner + 5) == *((_QWORD *)a1 + 5) )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 24));
      *a4 = -1LL;
      v12 = 0;
      *a3 = (struct DXGADAPTER *)v5;
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)a1, v7);
      WdLogGlobalForLineNumber = 2701;
      v12 = -1071775744;
    }
  }
  COREACCESS::~COREACCESS((COREACCESS *)v20);
  COREACCESS::~COREACCESS((COREACCESS *)v19);
  return (unsigned int)v12;
}
