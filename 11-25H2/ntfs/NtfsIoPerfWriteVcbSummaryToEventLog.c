/*
 * XREFs of NtfsIoPerfWriteVcbSummaryToEventLog @ 0x1402289A0
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x140228E50 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qthzr15xzqxxxxxx_EtwWriteTransfer @ 0x14002DEB4 (McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qthzr15xzqxxxxxx_EtwWriteTransfer.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

void *__fastcall NtfsIoPerfWriteVcbSummaryToEventLog(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v3; // r12
  unsigned __int64 v6; // rcx
  void *result; // rax
  int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // [rsp+F0h] [rbp-58h]
  __int64 v11; // [rsp+F8h] [rbp-50h]
  __int64 v12; // [rsp+100h] [rbp-48h]
  unsigned __int64 v13; // [rsp+108h] [rbp-40h]
  __int64 v14; // [rsp+150h] [rbp+8h]
  __int64 v16; // [rsp+168h] [rbp+20h]

  v3 = *(unsigned int *)(a1 + 2280);
  if ( (_DWORD)v3 )
  {
    v6 = (__int64)((unsigned __int128)(*(__int64 *)(a1 + 2288) * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
    v13 = (v6 >> 63) + v6;
    v12 = *(_QWORD *)(a1 + 2296) / v3 / 10000;
    v11 = *(_QWORD *)(a1 + 2304) / 10000LL;
    v10 = *(_QWORD *)(a1 + 2312) / v3 / 10000;
    v16 = *(_QWORD *)(a1 + 2320) / 10000LL;
    v14 = (*(_QWORD *)(a1 + 2312) + *(_QWORD *)(a1 + 2296)) / v3 / 10000;
    result = memset((void *)(a1 + 2264), 0, 0x40uLL);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 6660);
      v9 = *(unsigned __int16 *)(a1 + 6712);
      if ( (unsigned int)(v8 - 1) > 0x13 )
        LOBYTE(v8) = 0;
      LOWORD(v9) = (unsigned __int16)v9 >> 1;
      return (void *)McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qthzr15xzqxxxxxx_EtwWriteTransfer(
                       *(_WORD *)a2 >> 1,
                       v9,
                       (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL) >> 8) & 1,
                       a1 + 7824,
                       *(_WORD *)a2 >> 1,
                       *(_QWORD *)(a2 + 8),
                       BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL)) & 1,
                       a1 + 7808,
                       *(_WORD *)(a1 + 6664) >> 1,
                       *(_QWORD *)(a1 + 6672),
                       *(_WORD *)(a1 + 6680) >> 1,
                       *(_QWORD *)(a1 + 6688),
                       *(_WORD *)(a1 + 6696) >> 1,
                       *(_QWORD *)(a1 + 6704),
                       v9,
                       *(_QWORD *)(a1 + 6720),
                       v8,
                       (*(_DWORD *)(a1 + 28) & 4) != 0,
                       *(_WORD *)(a1 + 6728) >> 1,
                       *(_QWORD *)(a1 + 6736),
                       qword_140098C08,
                       a3,
                       v3,
                       v13,
                       v12,
                       v11,
                       v10,
                       v16,
                       v14);
    }
  }
  return result;
}
