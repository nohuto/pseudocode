/*
 * XREFs of ?DestroyReleasedResources@CD3DResourceManager@@QEAAXXZ
 * Callers:
 *     ?AdvanceFrame@CD3DDevice@@QEAAJXZ
 *     ?DestroyDeviceResources@CD3DResourceManager@@QEAAXXZ
 *     ?Trim@CD3DDevice@@QEAAXXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Invalidate@CD3DResource@@IEAAXXZ
 *     ?IsValid@CD3DResource@@UEBAJXZ
 *     ?ReleaseD3DResources@CD3DConstantBuffer@@MEAAXXZ
 *     ?ReleaseD3DResources@CD3DPixelShader@@MEAAXXZ
 *     ?RemoveHwProtectedResource@CD2DContext@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DResourceManager::DestroyReleasedResources(_SLIST_HEADER *this)
{
  PSLIST_ENTRY v2; // rbx
  _SLIST_ENTRY *Next; // rax
  PSLIST_ENTRY v4; // rdi
  __int64 (__fastcall *v5)(CD3DResource *); // rax
  int IsValid; // eax
  void (__fastcall *v7)(CD3DConstantBuffer *); // rax
  _SLIST_ENTRY *v8; // rdx
  PSLIST_ENTRY *v9; // rcx
  __int64 (__fastcall *v10)(struct CMILPoolResource *); // rax
  __int64 (__fastcall *v11)(struct CMILPoolResource *); // rax

  v2 = InterlockedFlushSList(this + 1);
  if ( v2 )
  {
    while ( 1 )
    {
      Next = v2[-5].Next;
      v4 = v2 - 5;
      v2 = v2->Next;
      (*((void (__fastcall **)(PSLIST_ENTRY))&Next->Next + 1))(v4);
      v5 = (__int64 (__fastcall *)(CD3DResource *))*((_QWORD *)&v4->Next[1].Next + 1);
      if ( v5 == CD3DResource::IsValid )
      {
        IsValid = CD3DResource::IsValid((CD3DResource *)v4);
      }
      else
      {
        IsValid = v5((CD3DResource *)v4);
      }
      if ( IsValid >= 0 )
      {
        CD3DResource::Invalidate((CD3DResource *)v4);
      }
      if ( BYTE4(v4[7].Next) )
      {
        if ( BYTE5(v4[7].Next) )
        {
          CD2DContext::RemoveHwProtectedResource((CD2DContext *)(this[5].Alignment + 16));
        }
        --*((_DWORD *)&this[4].HeaderX64 + 2);
      }
      v7 = (void (__fastcall *)(CD3DConstantBuffer *))v4->Next[7].Next;
      if ( v7 == CD3DConstantBuffer::ReleaseD3DResources )
      {
        CD3DConstantBuffer::ReleaseD3DResources((CD3DConstantBuffer *)v4);
      }
      else if ( v7 == CD3DPixelShader::ReleaseD3DResources )
      {
        CD3DPixelShader::ReleaseD3DResources((CD3DPixelShader *)v4);
      }
      else
      {
        v7((CD3DConstantBuffer *)v4);
      }
      *((_QWORD *)&v4[2].Next + 1) = 0LL;
      v8 = v4[6].Next;
      if ( *(&v8->Next + 1) != &v4[6] || (v9 = (PSLIST_ENTRY *)*((_QWORD *)&v4[6].Next + 1), *v9 != &v4[6]) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      *((_QWORD *)&v8->Next + 1) = v9;
      LODWORD(this[3].Alignment) -= LODWORD(v4[7].Next);
      v10 = (__int64 (__fastcall *)(struct CMILPoolResource *))v4->Next[1].Next;
      if ( v10 == CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease )
      {
        CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease((struct CMILPoolResource *)v4);
      }
      else
      {
        v10((struct CMILPoolResource *)v4);
      }
      v11 = (__int64 (__fastcall *)(struct CMILPoolResource *))v4->Next[1].Next;
      if ( v11 == CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease )
      {
        CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease((struct CMILPoolResource *)v4);
      }
      else
      {
        v11((struct CMILPoolResource *)v4);
      }
      if ( !v2 )
      {
        v2 = InterlockedFlushSList(this + 1);
        if ( !v2 )
        {
          break;
        }
      }
    }
  }
}
