/*
 * XREFs of ?HrInit@CSystemMemoryBitmap@@UEAAJPEAVIBitmapSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?HrCalcDWordAlignedScanlineStride@@YAJIW4DXGI_FORMAT@@PEAI@Z
 *     ?HrInitDataFromIBitmapSource@CBitmap@@IEAAJPEAVIBitmapSource@@PEAUWICRect@@@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemMemoryBitmap::HrInit(CSystemMemoryBitmap *this, struct IBitmapSource *a2)
{
  signed __int32 inited; // eax
  unsigned int v5; // ebx
  unsigned int *v6; // r14
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  int v9; // edx
  int v10; // eax
  int v11; // r9d
  __int64 v12; // r8
  __int64 v13; // rax
  signed __int32 v14; // eax
  void *v15; // rcx
  _DWORD v17[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 )
  {
    inited = CBitmap::HrInitDataFromIBitmapSource(this, a2, 0LL);
    v5 = inited;
    if ( inited >= 0 )
    {
      v6 = (unsigned int *)((char *)this + 144);
      v7 = HrCalcDWordAlignedScanlineStride(
             *((unsigned int *)this + 22),
             *((_DWORD *)this + 26),
             (unsigned int *)this + 36);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v8 = HrMalloc(*v6, *((unsigned int *)this + 23), (void **)this + 17);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v9 = *((_DWORD *)this + 23);
          v10 = *((_DWORD *)this + 22);
          v11 = *v6;
          v12 = *v6;
          v17[0] = 0;
          v17[1] = 0;
          v17[2] = v10;
          v13 = *(_QWORD *)a2;
          v17[3] = v9;
          v14 = (*(__int64 (__fastcall **)(struct IBitmapSource *, _DWORD *, __int64, _QWORD, _QWORD))(v13 + 48))(
                  a2,
                  v17,
                  v12,
                  (unsigned int)(v9 * v11),
                  *((_QWORD *)this + 17));
          v5 = v14;
          if ( v14 >= 0 )
          {
            return v5;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x11Du, 0LL);
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x113u, 0LL);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x10Bu, 0LL);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, inited, 0x105u, 0LL);
    }
  }
  else
  {
    v5 = -2147024809;
  }
  v15 = (void *)*((_QWORD *)this + 17);
  if ( v15 )
  {
    operator delete(v15);
    *((_QWORD *)this + 17) = 0LL;
  }
  return v5;
}
