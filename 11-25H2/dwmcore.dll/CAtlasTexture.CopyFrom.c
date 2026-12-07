/*
 * XREFs of ?CopyFrom@CAtlasTexture@@QEAAXPEBV1@PEAI@Z
 * Callers:
 *     ?CompactSingleAtlas@CAtlasManager@@AEAAJPEA_N@Z
 *     ?MergeAtlases@CAtlasManager@@AEAAXPEA_N@Z
 * Callees:
 *     ?CopySubresourceRegion@CD3DDevice@@QEAAXPEAUID3D11Resource@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@0IIII@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetDeviceTexture@CAtlasTexture@@AEBAXPEAPEAVIDeviceTexture@@@Z
 *     ?IsFreeEntryInRow@CAtlasTexture@@QEBA_NI@Z
 *     ?IsInUseEntryInRow@CAtlasTexture@@QEBA_NI@Z
 *     ?SetRectangle@CRegion@FastRegion@@QEAAXHHHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAtlasTexture::CopyFrom(__int64 **this, const struct CAtlasTexture *a2, unsigned int *a3)
{
  unsigned int *v4; // rbx
  unsigned int v6; // esi
  unsigned int v7; // r14d
  unsigned int v8; // r10d
  unsigned int v9; // r12d
  unsigned int v10; // r10d
  unsigned int v11; // r11d
  int v12; // r10d
  __int64 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 *v18; // rdi
  void (__fastcall *v19)(__int64, FastRegion::CRegion **); // rbx
  unsigned int v20; // eax
  unsigned int v21; // esi
  unsigned int v22; // r8d
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct IDeviceTexture *v26; // rcx
  unsigned int v27; // [rsp+54h] [rbp-75h]
  unsigned int v28; // [rsp+5Ch] [rbp-6Dh]
  struct IDeviceTexture *v29; // [rsp+60h] [rbp-69h] BYREF
  struct IDeviceTexture *v30; // [rsp+68h] [rbp-61h] BYREF
  __int64 v31; // [rsp+70h] [rbp-59h] BYREF
  __int64 v32; // [rsp+78h] [rbp-51h]
  unsigned int *v33; // [rsp+80h] [rbp-49h]
  FastRegion::CRegion *v34; // [rsp+90h] [rbp-39h] BYREF
  char v35; // [rsp+98h] [rbp-31h] BYREF

  v4 = a3;
  v33 = a3;
  v30 = 0LL;
  CAtlasTexture::GetDeviceTexture(a2, &v30);
  v29 = 0LL;
  CAtlasTexture::GetDeviceTexture((CAtlasTexture *)this, &v29);
  v6 = *v4;
  v28 = *((_DWORD *)a2 + 6) + 1;
  v31 = 0LL;
  v32 = 2048LL;
  if ( v6 < v28 )
  {
    v7 = v6 != 0;
    while ( 1 )
    {
      if ( CAtlasTexture::IsInUseEntryInRow(a2, v6) )
      {
        while ( v7 < v8 && !CAtlasTexture::IsFreeEntryInRow((CAtlasTexture *)this, v7) )
        {
          ++v7;
        }
        v9 = 0;
        if ( !CAtlasTexture::IsInUseEntryInRow(a2, v6) )
        {
          goto LABEL_15;
        }
        v10 = v6;
        v11 = v7 - v6;
        do
        {
          if ( !CAtlasTexture::IsFreeEntryInRow((CAtlasTexture *)this, v11 + v10) )
          {
            break;
          }
          ++v9;
        }
        while ( CAtlasTexture::IsInUseEntryInRow(a2, v12 + 1) );
        if ( !v9 )
        {
LABEL_15:
          v4 = v33;
          break;
        }
        v13 = this[1];
        v27 = v9 + v6;
        HIDWORD(v32) = v9 + v6;
        v14 = *v13;
        HIDWORD(v31) = v6;
        v15 = (*(__int64 (__fastcall **)(__int64 *))(v14 + 40))(v13);
        v16 = (*(__int64 (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v29 + 120LL))(v29);
        v17 = (*(__int64 (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v30 + 120LL))(v30);
        CD3DDevice::CopySubresourceRegion(v15, v17, 0, (int *)&v31, v16, 0, 0, v7, 1);
        v18 = this[1];
        v19 = *(void (__fastcall **)(__int64, FastRegion::CRegion **))(v18[1] + 72);
        v34 = (FastRegion::CRegion *)&v35;
        FastRegion::CRegion::SetRectangle((FastRegion::CRegion *)&v34, 0, v7, 2048, v9 + v7);
        v19((__int64)(v18 + 1), &v34);
        FastRegion::CRegion::FreeMemory(&v34);
        v20 = v6 == 0;
        if ( v20 < v9 )
        {
          v21 = v6 - v7;
          v22 = v20 + v7;
          v23 = v9 - v20;
          do
          {
            v24 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 8LL * (v21 + v22 - 1));
            v25 = v22 - 1;
            *(_DWORD *)(v24 + 16) = v22++;
            *(_QWORD *)v24 = this;
            this[2][v25] = v24;
            --*((_DWORD *)this + 7);
            --v23;
          }
          while ( v23 );
        }
        v6 = v27;
        v7 += v9;
      }
      else
      {
        ++v6;
      }
      if ( v6 >= v28 )
      {
        goto LABEL_15;
      }
    }
  }
  v26 = v29;
  *v4 = v6;
  if ( v26 )
  {
    (*(void (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  if ( v30 )
  {
    (*(void (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v30 + 16LL))(v30);
  }
}
