/*
 * XREFs of BuildIoRingReadFile @ 0x180075450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180074EE0 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180075644 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x18012B818 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 */

__int64 __fastcall BuildIoRingReadFile(
        ioring_impl::um_io_ring *this,
        int *a2,
        int *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 result; // rax
  char v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int128 v23; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+30h]

  result = anonymous_namespace_::VerifyValidIoRingHandle();
  if ( (int)result < 0 )
    return result;
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    goto LABEL_17;
  if ( *((_DWORD *)this + 2) != 1
    && *((_DWORD *)this + 2) != 2
    && *((_DWORD *)this + 2) != 300
    && *((_DWORD *)this + 2) != 400 )
  {
    return 2147500065LL;
  }
  result = ioring_impl::um_io_ring::ValidateSqeFlags(this, a7);
  if ( (int)result >= 0 )
  {
    v12 = *((_BYTE *)this + 56);
    v13 = *((_QWORD *)a2 + 1);
    if ( v12 )
    {
      if ( *a2 )
      {
        if ( *a2 != 1 )
        {
          v22 = 54LL;
          goto LABEL_33;
        }
        if ( (unsigned int)v13 >= *((_DWORD *)this + 22) )
          return (unsigned int)-2147024422;
      }
      else if ( v13 == -1 )
      {
        return (unsigned int)-2147024890;
      }
    }
    v14 = a3[3];
    *(_QWORD *)((char *)&v23 + 4) = *(_QWORD *)(a3 + 1);
    HIDWORD(v23) = v14;
    if ( !v12 )
      goto LABEL_17;
    if ( !*a3 )
    {
      if ( *((_QWORD *)&v23 + 1) )
        goto LABEL_17;
      return (unsigned int)-2147467261;
    }
    if ( *a3 == 1 )
    {
      v15 = *((_QWORD *)this + 8);
      if ( DWORD2(v23) < (unsigned __int64)((*((_QWORD *)this + 9) - v15) >> 2)
        && (unsigned int)(a4 + HIDWORD(v23)) <= *(_DWORD *)(v15 + 4LL * DWORD2(v23)) )
      {
LABEL_17:
        *(_QWORD *)&v23 = 0LL;
        result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, (struct _NT_IORING_SQE **)&v23);
        if ( (int)result >= 0 )
        {
          v16 = v23;
          v17 = *a2;
          v18 = *((_QWORD *)a2 + 1);
          *(_DWORD *)(v23 + 4) = a7;
          *(_DWORD *)v16 = 1;
          *(_QWORD *)(v16 + 8) = a6;
          if ( v17 )
          {
            if ( v17 == 1 )
            {
              *(_DWORD *)(v16 + 24) = v18;
              *(_DWORD *)(v16 + 16) |= 1u;
            }
            else
            {
              di::TelemetryAssert::AssertTriggeredNoArgs();
            }
          }
          else
          {
            *(_QWORD *)(v16 + 24) = v18;
            *(_DWORD *)(v16 + 16) &= ~1u;
          }
          v19 = *a3;
          v20 = a3[3];
          *(_QWORD *)((char *)&v23 + 4) = *(_QWORD *)(a3 + 1);
          HIDWORD(v23) = v20;
          if ( v19 )
          {
            if ( v19 == 1 )
            {
              *(_QWORD *)(v16 + 32) = *((_QWORD *)&v23 + 1);
              *(_DWORD *)(v16 + 16) |= 2u;
            }
            else
            {
              di::TelemetryAssert::AssertTriggeredNoArgs();
            }
          }
          else
          {
            *(_QWORD *)(v16 + 32) = *((_QWORD *)&v23 + 1);
            *(_DWORD *)(v16 + 16) &= ~2u;
          }
          *(_QWORD *)(v16 + 40) = a5;
          result = 0LL;
          *(_DWORD *)(v16 + 48) = a4;
        }
        return result;
      }
      return (unsigned int)-2147024422;
    }
    v22 = 80LL;
LABEL_33:
    v21 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
      (const char *)0x80070057LL);
    return v21;
  }
  return result;
}
