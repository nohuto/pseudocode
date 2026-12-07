/*
 * XREFs of ?NotifyBatchProcessingComplete@CInteractionTracker@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$_Emplace_front_internal@AEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@?$deque@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXAEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?erase@?$deque@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@@Z
 *     ?TryGetActiveManipulation@InteractionSourceManager@@QEBAPEAVCManipulation@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::NotifyBatchProcessingComplete(CInteractionTracker *this)
{
  char *v1; // rbx
  struct CManipulation *ActiveManipulation; // rax
  __int64 v3; // r9
  _QWORD *v4; // rsi
  unsigned __int64 i; // rdi
  __int64 *v6; // rdx
  __int64 *v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF

  v1 = (char *)this + 296;
  if ( *((_BYTE *)this + 408) )
  {
    if ( *((_QWORD *)this + 50) > 1uLL )
    {
      v13 = 0LL;
      v4 = (_QWORD *)((char *)this + 392);
      for ( i = 0LL; i < *((_QWORD *)this + 50); ++i )
      {
        v4 = (_QWORD *)((char *)this + 392);
        v6 = (__int64 *)(*(_QWORD *)(*((_QWORD *)this + 47)
                                   + 8 * ((*((_QWORD *)this + 48) - 1LL) & ((i + *((_QWORD *)this + 49)) >> 1)))
                       + 8LL * (((_DWORD)i + *((_DWORD *)this + 98)) & 1));
        if ( *(_DWORD *)(*v6 + 428) == 2 )
        {
          wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
            &v13,
            v6);
          if ( v13 )
          {
LABEL_16:
            if ( v1 == (char *)-72LL )
            {
              v9 = 0LL;
            }
            else
            {
              v9 = *((_QWORD *)v1 + 9);
            }
            v10 = *((_QWORD *)v1 + 12) + i;
            v11[0] = v9;
            v11[2] = v10;
            v11[1] = 0LL;
            std::deque<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>::erase((__int64 **)v1 + 9, &v12, v11);
            std::deque<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>::_Emplace_front_internal<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const &>(
              (_QWORD *)v1 + 9,
              &v13);
            goto LABEL_20;
          }
          break;
        }
      }
      for ( i = 0LL; i < *((_QWORD *)v1 + 13); ++i )
      {
        v7 = (__int64 *)(*(_QWORD *)(*((_QWORD *)v1 + 10) + 8 * ((*((_QWORD *)v1 + 11) - 1LL) & ((i + *v4) >> 1)))
                       + 8LL * (((_DWORD)i + *(_DWORD *)v4) & 1));
        v8 = *(_DWORD *)(*v7 + 428);
        if ( v8 == 2 || (unsigned int)(v8 - 3) <= 1 )
        {
          wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
            &v13,
            v7);
          if ( !v13 )
          {
            break;
          }
          goto LABEL_16;
        }
        v4 = v1 + 96;
      }
LABEL_20:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v13);
    }
    ActiveManipulation = InteractionSourceManager::TryGetActiveManipulation((InteractionSourceManager *)v1);
    (*(void (__fastcall **)(__int64, struct CManipulation *))(*(_QWORD *)v3 + 288LL))(v3, ActiveManipulation);
    v1[112] = 0;
  }
}
