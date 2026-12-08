/*
 * XREFs of ?UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_RegisterItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?_UpdateAutoGutters@CDropFeedback@@AEAAXXZ
 *     ?_UpdateItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDropFeedback::UpdateDropFeedback(
        CDropFeedback *this,
        struct IDropFeedbackArray *a2,
        struct IDCompBatchAnimationCallback *a3)
{
  unsigned int v3; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  enum DEVICE_SCALE_FACTOR v9; // r8d
  unsigned int i; // r14d
  __int64 v11; // rax
  int (__fastcall *v12)(struct IDropFeedbackArray *, _QWORD, GUID *, struct IDropFeedbackItem **); // rbx
  int v13; // eax
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+30h] BYREF
  struct IDropFeedbackItem *v17; // [rsp+88h] [rbp+48h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 15) )
  {
    v17 = (struct IDropFeedbackItem *)*((_QWORD *)this + 15);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &v15,
      (__int64 *)&v17,
      (__int64)&unk_18081FBC8,
      (__int64)a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v7 = *(_QWORD *)a2;
    v16 = 0;
    (*(void (__fastcall **)(struct IDropFeedbackArray *, unsigned int *))(v7 + 24))(a2, &v16);
    for ( i = 0; i < v16; ++i )
    {
      v11 = *(_QWORD *)a2;
      v17 = 0LL;
      v12 = *(int (__fastcall **)(struct IDropFeedbackArray *, _QWORD, GUID *, struct IDropFeedbackItem **))(v11 + 32);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
      if ( v12(a2, i, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810, &v17) >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)v17 + 88LL))(v17);
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            CDropFeedback::_UpdateItem((CDropFeedback *)((char *)this - 24), v17, a3);
          }
        }
        else
        {
          CDropFeedback::_RegisterItem((CDropFeedback *)((char *)this - 24), v17, a3);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    }
    CDropFeedback::_UpdateAutoGutters((CDropFeedback *)((char *)this - 24), v8, v9);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v15);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
