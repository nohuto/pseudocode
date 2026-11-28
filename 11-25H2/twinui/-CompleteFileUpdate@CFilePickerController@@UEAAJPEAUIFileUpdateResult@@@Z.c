/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x1802B9740
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013650 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePickerController::CompleteFileUpdate(CFilePickerController *this, struct IFileUpdateResult *a2)
{
  __int64 *v4; // rax
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  *((_BYTE *)this + 328) = 1;
  if ( (*(int (__fastcall **)(struct IFileUpdateResult *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v8) >= 0 && v8 != 1 )
    *((_BYTE *)this + 314) = 1;
  if ( *((_QWORD *)this + 37)
    || (v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)this + 37),
        result = CEnumerableObjectCollection::CreateInstance(v6, v5, (void **)v4),
        (int)result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, struct IFileUpdateResult *))(**((_QWORD **)this + 37) + 40LL))(
               *((_QWORD *)this + 37),
               a2);
    if ( (int)result >= 0 )
    {
      ++*((_DWORD *)this + 81);
      return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 144LL))((char *)this + 48);
    }
  }
  return result;
}
